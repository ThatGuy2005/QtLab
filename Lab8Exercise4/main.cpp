#include <algorithm>
#include <fstream>
#include <iostream>
#include <limits>
#include <set>
#include <sstream>
#include <string>
#include <tuple>

using namespace std;

class Diak {
public:
    string szemelyiSzam, nev;
    double laborjegy = 0, vizsgajegy = 0;
    int hianyzasok = 0;

    Diak& operator=(const Diak&) = default;
    int jelenletek() const { return 14 - hianyzasok; }

    bool operator<(const Diak& d) const {
        return tie(nev, szemelyiSzam) < tie(d.nev, d.szemelyiSzam);
    }
    bool operator==(const Diak& d) const {
        return szemelyiSzam == d.szemelyiSzam;
    }
    bool operator!=(const Diak& d) const {
        return !(*this == d);
    }

    friend ostream& operator<<(ostream& os, const Diak& d) {
        return os << d.szemelyiSzam << ';' << d.nev << ';'
                  << d.laborjegy << ';' << d.vizsgajegy << ';'
                  << d.hianyzasok;
    }

    friend istream& operator>>(istream& is, Diak& d) {
        string sor;
        if (!getline(is, sor)) return is;
        if (sor.empty()) { is.setstate(ios::failbit); return is; }

        stringstream ss(sor);
        string lab, vizs, hiany;
        if (getline(ss, d.szemelyiSzam, ';') &&
            getline(ss, d.nev, ';') &&
            getline(ss, lab, ';') &&
            getline(ss, vizs, ';') &&
            getline(ss, hiany)) {
            d.laborjegy = stod(lab);
            d.vizsgajegy = stod(vizs);
            d.hianyzasok = stoi(hiany);
        } else {
            is.setstate(ios::failbit);
        }
        return is;
    }
};

class JegyHasonlitas {
public:
    bool operator()(const Diak& a, const Diak& b) const {
        return tie(a.vizsgajegy, a.nev, a.szemelyiSzam)
        < tie(b.vizsgajegy, b.nev, b.szemelyiSzam);
    }
};

int main() {
    ifstream in("diakok.txt");
    if (!in) {
        cerr << "Cannot open diakok.txt\n";
        return 1;
    }

    set<Diak> nevSzerint;
    set<Diak, JegyHasonlitas> jegySzerint;

    Diak d;
    while (in >> d) {
        nevSzerint.insert(d);
        jegySzerint.insert(d);
    }

    auto printSet = [](const auto& s, const string& title) {
        cout << "\n--- " << title << " ---\n";
        for (const auto& x : s) cout << x << '\n';
    };

    // 1. Save sorted list to text file
    if (ofstream out("ki.txt"); out) {
        for (const auto& x : nevSzerint) out << x << '\n';
    }

    // 2. Sorted by name and by exam grade
    printSet(nevSzerint, "Nev szerint");
    printSet(jegySzerint, "Vizsgajegy szerint");

    // 3. Search by name
    string keresett;
    cout << "\nKeresett nev: ";
    getline(cin, keresett);
    auto it = find_if(nevSzerint.begin(), nevSzerint.end(),
                      [&](const Diak& x) { return x.nev == keresett; });
    if (it != nevSzerint.end())
        cout << "Megtalalva: " << *it << '\n';
    else
        cout << "Nincs ilyen diak.\n";

    // 4. Students with exam grade in [x, y] using lower_bound (O(log n + k))
    double x, y;
    cout << "\nIntervallum (x y): ";
    cin >> x >> y;
    Diak kulcs;
    kulcs.vizsgajegy = x;
    cout << "--- Jegyek [" << x << ", " << y << "] ---\n";
    for (auto it2 = jegySzerint.lower_bound(kulcs);
         it2 != jegySzerint.end() && it2->vizsgajegy <= y; ++it2) {
        cout << *it2 << '\n';
    }

    // 5. Students with fewer than 11 attendances
    cout << "\n--- Kevesebb mint 11 jelenlet ---\n";
    for (const auto& x : nevSzerint) {
        if (x.jelenletek() < 11) cout << x << " (jelenlet: " << x.jelenletek() << ")\n";
    }

    return 0;
}
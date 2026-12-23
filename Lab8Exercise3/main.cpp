#include <cctype>
#include <fstream>
#include <iostream>
#include <map>
#include <sstream>
#include <string>

int main() {
    std::ifstream in("be.txt");
    std::ofstream out("ki.txt");
    if (!in || !out) {
        std::cerr << "Cannot open file(s).\n";
        return 1;
    }

    auto tisztit = [](const std::string& s) {
        std::string res;
        for (unsigned char c : s) {
            if (std::isalnum(c))
                res += static_cast<char>(std::tolower(c));
        }
        return res;
    };

    std::map<unsigned, std::map<std::string, unsigned>> stat;
    std::string sor;
    unsigned nr = 0;

    while (std::getline(in, sor)) {
        ++nr;
        std::istringstream ss(sor);
        auto& m = stat[nr]; // reference so updates modify stat[nr] directly
        std::string w;
        while (ss >> w) {
            w = tisztit(w);
            if (!w.empty())
                ++m[w];
        }
    }

    for (const auto& [line, m] : stat) {
        out << line << ": ";
        if (m.empty()) {
            out << "(ures sor)";
        } else {
            for (const auto& [szo, n] : m)
                out << szo << '=' << n << ' ';
        }
        out << '\n';
    }

    return 0;
}
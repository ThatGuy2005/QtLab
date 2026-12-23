#include <cctype>
#include <fstream>
#include <iostream>
#include <map>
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

    std::map<std::string, unsigned> gyak;
    std::string w;
    while (in >> w) {
        w = tisztit(w);
        if (!w.empty())
            ++gyak[w];
    }

    for (const auto& [szo, n] : gyak)
        out << szo << ' ' << n << '\n';

    return 0;
}
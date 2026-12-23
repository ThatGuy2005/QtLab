#include <iostream>
#include <fstream>
#include <algorithm>
#include <set>

using namespace std;

void write_unique(string input_file, string output_file)
{
    set<string> szavak;
    string w;
    ifstream in(input_file);
    ofstream out(output_file);

    while(in >> w)
    {
        std::transform(w.begin(), w.end(), w.begin(), [](unsigned char c){return static_cast<char>(tolower(c));});
        if(!w.empty()) szavak.insert(w);
    }

    in.close();

    for(auto szo : szavak)
        out << szo << '\n';

    out.close();
}

int main()
{
    cout << "Hello World!" << endl;
    return 0;
}

#ifndef ALKALMAZOTT_H
#define ALKALMAZOTT_H

#include <iostream>

class Alkalmazott
{
    double oraber = 5.5;
    int oraszam;
public:
    Alkalmazott(int, double=5.5);
    Alkalmazott(const Alkalmazott&);
    ~Alkalmazott();
    Alkalmazott& operator=(const Alkalmazott&);
    double getFizetes() const {return oraber*oraszam;}
    int getOraszam() const {return oraszam;};
    friend std::ostream& operator<<(std::ostream& os, const Alkalmazott& emp);
    friend std::istream& operator>>(std::istream& in, Alkalmazott& emp);
};

#endif // ALKALMAZOTT_H

#include "alkalmazott.h"

Alkalmazott::Alkalmazott(int _oraszam, double _oraber) : oraszam(_oraszam), oraber(_oraber){}

Alkalmazott::Alkalmazott(const Alkalmazott& emp) : Alkalmazott(emp.oraszam,emp.oraber) {}

Alkalmazott::~Alkalmazott() {}

Alkalmazott& Alkalmazott::operator=(const Alkalmazott& emp)
{
    oraber = emp.oraber;
    oraszam = emp.oraszam;
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Alkalmazott& emp)
{
    os << "Oraszam: " <<emp.oraszam << " Oraber: " << emp.oraszam;
    return os;
}

std::istream& operator>>(std::istream& in, Alkalmazott& emp)
{
    in >> emp.oraszam >> emp.oraszam;
    return in;
}

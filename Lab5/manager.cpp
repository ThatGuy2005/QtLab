#include "manager.h"

Manager& Manager::operator=(const Manager& other)
{
    oraszam = other.oraszam;
    oraber = other.oraber;
    beosztottak_szama = other.beosztottak_szama;
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Manager& man)
{
    os << static_cast<const Alkalmazott&>(man) << " Beosztottak szama: " <<man.beosztottak_szama;
    return os;
}

std::istream& operator>>(std::istream& in, Manager& man)
{
    in >> static_cast<Alkalmazott&>(man) >> man.beosztottak_szama;
    return in;
}

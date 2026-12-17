#ifndef MANAGER_H
#define MANAGER_H

#include "alkalmazott.h"

class Manager : public Alkalmazott
{
    unsigned beosztottak_szama = 0;
public:
    Manager(int _oraszam, double _oraber, unsigned _beosztottak_szama)
        : Alkalmazott(_oraszam,_oraber), beosztottak_szama(_beosztottak_szama) {}
    Manager(const Manager& man) : Manager(man.oraszam, man.oraber, man.beosztottak_szama) {}
    ~Manager(){ Alkalmazott::~Alkalmazott(); }
    Manager& operator=(const Manager& other);
    double getFizetes() const override {return (Alkalmazott::getFizetes() * 1.5);}
    friend std::ostream& operator<<(std::ostream& os, const Manager& man);
    friend std::istream& operator>>(std::istream& in, Manager& man);
};

#endif // MANAGER_H

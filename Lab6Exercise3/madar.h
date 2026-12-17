#ifndef MADAR_H
#define MADAR_H

#include "allat.h"

class Madar : virtual public Allat
{
protected:
    int tollakSzama;

public:
    Madar(const std::string& faj, int eletkor, int tollakSzama)
        : Allat(faj, eletkor), tollakSzama(tollakSzama) {}

    void heterotrof() const override
    {
        std::cout << faj << ": heterotrof madarkent taplalkozik.\n";
    }

    virtual void repul() const
    {
        std::cout << faj << ": a szarnyaival repul.\n";
    }

    int getTollakSzama() const { return tollakSzama; }
    void setTollakSzama(int tollakSzama) { this->tollakSzama = tollakSzama; }
};

#endif // MADAR_H

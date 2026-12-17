#ifndef EMLOS_H
#define EMLOS_H

#include "allat.h"

class Emlos : virtual public Allat
{
protected:
    double hossz;

public:
    Emlos(const std::string& faj, int eletkor, double hossz)
        : Allat(faj, eletkor), hossz(hossz) {}

    void heterotrof() const override
    {
        std::cout << faj << ": heterotrof emloskent taplalkozik.\n";
    }

    virtual void szul() const
    {
        std::cout << faj << ": eloven szuli meg utodait.\n";
    }

    double getHossz() const { return hossz; }
    void setHossz(double hossz) { this->hossz = hossz; }
};

#endif // EMLOS_H

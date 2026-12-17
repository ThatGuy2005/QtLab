#ifndef KACSACSORUEMLOS_H
#define KACSACSORUEMLOS_H

#include "emlos.h"
#include "madar.h"

class Kacsacsoruemlos : public Emlos, public Madar
{
public:
    // A virtual orokles miatt a legutolso leszarmazott hivja az Allat konstruktorat ("nagyapa hivas")
    Kacsacsoruemlos(const std::string& faj, int eletkor, double hossz, int tollakSzama)
        : Allat(faj, eletkor),
        Emlos(faj, eletkor, hossz),
        Madar(faj, eletkor, tollakSzama) {}

    // Kotelezo felulirni, mert az Emlos es a Madar is felulirja
    void heterotrof() const override
    {
        std::cout << faj << ": vizben elo gerinctelenekkel es gilisztakkal taplalkozik.\n";
    }

    void szul() const override
    {
        std::cout << faj << ": emlos, de tojasokat rak.\n";
    }

    void repul() const override
    {
        std::cout << faj << ": nem tud repulni.\n";
    }

    void keteltu() const
    {
        std::cout << faj << ": vizben es szarazfoldon egyarant el.\n";
    }
};

#endif // KACSACSORUEMLOS_H

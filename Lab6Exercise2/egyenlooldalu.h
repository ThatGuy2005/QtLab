#ifndef EGYENLOOLDALU_H
#define EGYENLOOLDALU_H

#include "egyenloszaru.h"

class Egyenlooldalu : public Egyenloszaru
{
public:
    // Az Egyenloszaru virtualisan orokli a Haromszog-et, ezert itt is kell a "nagyapa hivas"
    Egyenlooldalu(double oldal)
        : Haromszog(oldal, oldal, oldal),
        Egyenloszaru(oldal, oldal) {}

    double terulet() const override
    {
        return (a * a * std::sqrt(3.0)) / 4.0;
    }
};

#endif // EGYENLOOLDALU_H

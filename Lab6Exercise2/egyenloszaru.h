#ifndef EGYENLOSZARU_H
#define EGYENLOSZARU_H

#include "haromszog.h"

class Egyenloszaru : virtual public Haromszog
{
public:
    // a = b = szar, c = alap
    Egyenloszaru(double szar, double alap)
        : Haromszog(szar, szar, alap) {}

    double terulet() const override
    {
        double m = std::sqrt(std::max(0.0, a * a - (c * c) / 4.0));
        return (c * m) / 2.0;
    }
};

#endif // EGYENLOSZARU_H

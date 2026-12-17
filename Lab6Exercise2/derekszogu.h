#ifndef DEREKSZOGU_H
#define DEREKSZOGU_H

#include "haromszog.h"

class Derekszogu : virtual public Haromszog
{
public:
    // a es b a ket befogo, c az atfogo
    Derekszogu(double a, double b)
        : Haromszog(a, b, std::hypot(a, b)) {}

    double terulet() const override
    {
        return (a * b) / 2.0;
    }
};

#endif // DEREKSZOGU_H

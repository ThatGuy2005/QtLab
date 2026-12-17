#ifndef DEREKSZOGUEGYENLOSZARU_H
#define DEREKSZOGUEGYENLOSZARU_H

#include "derekszogu.h"
#include "egyenloszaru.h"

class DerekszoguEgyenloszaru : public Derekszogu, public Egyenloszaru
{
public:
    // A virtual orokles miatt kozvetlenul kell hivni a Haromszog konstruktorat ("nagyapa hivas")
    DerekszoguEgyenloszaru(double befogo)
        : Haromszog(befogo, befogo, std::hypot(befogo, befogo)),
        Derekszogu(befogo, befogo),
        Egyenloszaru(befogo, std::hypot(befogo, befogo)) {}

    // Kotelezo felulirni a ketiranyu oroklesbol adodo ketertelmu seg elkerulesere
    double terulet() const override
    {
        return (a * a) / 2.0;
    }
};

#endif // DEREKSZOGUEGYENLOSZARU_H

#ifndef KOMPLEX_H
#define KOMPLEX_H

#include "tort.h"

class Komplex
{
    float re;
    float im;
public:
    Komplex() : re(0.0f), im(0.0f) {}
    Komplex(float _re=0.0f, float _im=0.0f) : re(_re), im(_im) {}
    Komplex(const Komplex& komplex) : Komplex(komplex.re, komplex.im) {};
    ~Komplex() {}

    Komplex operator+(const Komplex&) const;
    Komplex operator-(const Komplex&) const;
    Komplex operator*(const Komplex&) const;
    Komplex operator/(const Komplex&) const;
    bool operator<(const Komplex&);
    bool operator>(const Komplex&);
    bool operator<=(const Komplex&);
    bool operator>=(const Komplex&);
    bool operator==(const Komplex&);
    bool operator!=(const Komplex&);
    Komplex& operator+=(const Komplex&);
    Komplex& operator-=(const Komplex&);
    Komplex& operator*=(const Komplex&);
    Komplex& operator/=(const Komplex&);
    Komplex& operator=(const Komplex&);
    Komplex& operator++();
    Komplex& operator--();
    Komplex& operator++(int);
    Komplex& operator--(int);

    friend std::ostream& operator<<(std::ostream& os, const Komplex& other);
};

#endif // KOMPLEX_H

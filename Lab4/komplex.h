#ifndef KOMPLEX_H
#define KOMPLEX_H

#include <iostream>

using namespace std;

class Komplex
{
    float re;
    float im;
public:
    Komplex() : re(0.0f), im(0.0f) {}
    Komplex(float _re, float _im) : re(_re), im(_im) {}
    Komplex(const Komplex& komplex) : Komplex(komplex.re, komplex.im) {};
    ~Komplex() {}

    Komplex operator+(const Komplex&) const;
    Komplex operator-(const Komplex&) const;
    Komplex operator*(const Komplex&) const;
    Komplex operator/(const Komplex&) const;
    bool operator<(const Komplex&) = delete; // These operations are not defined for komplex numbers
    bool operator>(const Komplex&)= delete;
    bool operator<=(const Komplex&)= delete;
    bool operator>=(const Komplex&)= delete;
    bool operator==(const Komplex&);
    bool operator!=(const Komplex&);
    Komplex& operator+=(const Komplex&);
    Komplex& operator-=(const Komplex&);
    Komplex& operator*=(const Komplex&);
    Komplex& operator/=(const Komplex&);
    Komplex& operator=(const Komplex&);
    Komplex& operator++() = delete;
    Komplex& operator--() = delete;
    Komplex& operator++(int) = delete;
    Komplex& operator--(int) = delete;

    friend std::ostream& operator<<(std::ostream& os, const Komplex& other);

    friend Komplex conjugat(const Komplex&);
    friend float modulus(const Komplex&);
};

#endif // KOMPLEX_H

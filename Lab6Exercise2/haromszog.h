#ifndef HAROMSZOG_H
#define HAROMSZOG_H

#include <algorithm>
#include <cmath>
#include <iostream>
#include <stdexcept>
#include <vector>

class Haromszog
{
protected:
    double a;
    double b;
    double c;

public:
    Haromszog(double a, double b, double c) : a(a), b(b), c(c)
    {
        if (a <= 0 || b <= 0 || c <= 0 ||
            a + b <= c || a + c <= b || b + c <= a)
        {
            throw std::invalid_argument("Ervenytelen haromszog oldalhosszak!");
        }
    }

    virtual double kerulet() const
    {
        return a + b + c;
    }

    // Altalanos eset: Heron-keplet
    virtual double terulet() const
    {
        double s = kerulet() / 2.0;
        return std::sqrt(std::max(0.0, s * (s - a) * (s - b) * (s - c)));
    }

    virtual ~Haromszog() = default;
};

#endif // HAROMSZOG_H

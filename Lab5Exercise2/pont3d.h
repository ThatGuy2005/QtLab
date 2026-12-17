#ifndef PONT3D_H
#define PONT3D_H

#include "Pont2D.h"
#include <iostream>

class Pont3D : public Pont2D
{
protected:
    double z;

public:
    // 2 constructors (default arguments allow `new Pont3D[m]`) and 1 destructor
    Pont3D(double _x = 0.0, double _y = 0.0, double _z = 0.0);
    Pont3D(const Pont3D& pont);
    ~Pont3D();

    Pont3D& operator=(const Pont3D& pont);

    // Logical / relational operators (6)
    bool operator<(const Pont3D& other);
    bool operator<=(const Pont3D& other);
    bool operator>(const Pont3D& other);
    bool operator>=(const Pont3D& other);
    bool operator==(const Pont3D& other);
    bool operator!=(const Pont3D& other);

    // Binary arithmetic operators (4)
    Pont3D operator+(const Pont3D& other);
    Pont3D operator-(const Pont3D& other);
    Pont3D operator/(const Pont3D& other);
    Pont3D operator*(const Pont3D& other);

    // Compound assignment operators (4)
    Pont3D& operator-=(const Pont3D& other);
    Pont3D& operator+=(const Pont3D& other);
    Pont3D& operator*=(const Pont3D& other);
    Pont3D& operator/=(const Pont3D& other);

    // Increment / decrement operators (4)
    Pont3D& operator++();
    Pont3D operator++(int);
    Pont3D& operator--();
    Pont3D operator--(int);

    // Stream operators (matching Pont2D)
    friend std::ostream& operator<<(std::ostream& os, const Pont3D& pont);
    friend std::istream& operator>>(std::istream& in, Pont3D& pont);

    // 3D Euclidean distance
    double tavolsag(const Pont3D& other);
};

#endif // PONT3D_H
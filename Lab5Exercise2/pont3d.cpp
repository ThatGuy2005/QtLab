#include "Pont3D.h"
#include <cmath>

// --- Constructors, destructor, assignment ---

Pont3D::Pont3D(double _x, double _y, double _z)
    : Pont2D(_x, _y), z(_z)
{
}

Pont3D::Pont3D(const Pont3D& pont)
    : Pont2D(pont), z(pont.z)
{
}

Pont3D::~Pont3D()
{
    // Pont2D::~Pont2D() is invoked automatically after this body finishes.
}

Pont3D& Pont3D::operator=(const Pont3D& pont)
{
    if (this != &pont)
    {
        Pont2D::operator=(pont);
        z = pont.z;
    }
    return *this;
}

// --- Logical / relational operators ---

bool Pont3D::operator<(const Pont3D& other)
{
    if (Pont2D::operator==(other))
        return z < other.z;
    return Pont2D::operator<(other);
}

bool Pont3D::operator<=(const Pont3D& other)
{
    if (Pont2D::operator==(other))
        return z <= other.z;
    return Pont2D::operator<=(other);
}

bool Pont3D::operator>(const Pont3D& other)
{
    if (Pont2D::operator==(other))
        return z > other.z;
    return Pont2D::operator>(other);
}

bool Pont3D::operator>=(const Pont3D& other)
{
    if (Pont2D::operator==(other))
        return z >= other.z;
    return Pont2D::operator>=(other);
}

bool Pont3D::operator==(const Pont3D& other)
{
    return Pont2D::operator==(other) && z == other.z;
}

bool Pont3D::operator!=(const Pont3D& other)
{
    return Pont2D::operator!=(other) || z != other.z;
}

// --- Binary arithmetic operators ---

Pont3D Pont3D::operator+(const Pont3D& other)
{
    Pont3D result;
    result.Pont2D::operator=(Pont2D::operator+(other));
    result.z = z + other.z;
    return result;
}

Pont3D Pont3D::operator-(const Pont3D& other)
{
    Pont3D result;
    result.Pont2D::operator=(Pont2D::operator-(other));
    result.z = z - other.z;
    return result;
}

Pont3D Pont3D::operator/(const Pont3D& other)
{
    Pont3D result;
    result.Pont2D::operator=(Pont2D::operator/(other));
    if (other.z == 0.0)
    {
        std::cerr << "Warning: division by zero on z coordinate.\n";
        result.z = z;
    }
    else
    {
        result.z = z / other.z;
    }
    return result;
}

Pont3D Pont3D::operator*(const Pont3D& other)
{
    Pont3D result;
    result.Pont2D::operator=(Pont2D::operator*(other));
    result.z = z * other.z;
    return result;
}

// --- Compound assignment operators ---

Pont3D& Pont3D::operator-=(const Pont3D& other)
{
    Pont2D::operator-=(other);
    z -= other.z;
    return *this;
}

Pont3D& Pont3D::operator+=(const Pont3D& other)
{
    Pont2D::operator+=(other);
    z += other.z;
    return *this;
}

Pont3D& Pont3D::operator*=(const Pont3D& other)
{
    Pont2D::operator*=(other);
    z *= other.z;
    return *this;
}

Pont3D& Pont3D::operator/=(const Pont3D& other)
{
    Pont2D::operator/=(other);
    if (other.z == 0.0)
    {
        std::cerr << "Warning: division by zero on z coordinate.\n";
    }
    else
    {
        z /= other.z;
    }
    return *this;
}

// --- Increment / decrement operators ---

Pont3D& Pont3D::operator++()
{
    Pont2D::operator++();
    ++z;
    return *this;
}

Pont3D Pont3D::operator++(int)
{
    Pont3D temp(*this);
    Pont2D::operator++(0);
    z++;
    return temp;
}

Pont3D& Pont3D::operator--()
{
    Pont2D::operator--();
    --z;
    return *this;
}

Pont3D Pont3D::operator--(int)
{
    Pont3D temp(*this);
    Pont2D::operator--(0);
    z--;
    return temp;
}

// --- Stream operators ---

std::ostream& operator<<(std::ostream& os, const Pont3D& pont)
{
    os << static_cast<const Pont2D&>(pont) << " " << pont.z;
    return os;
}

std::istream& operator>>(std::istream& in, Pont3D& pont)
{
    in >> static_cast<Pont2D&>(pont) >> pont.z;
    return in;
}

// --- Distance ---

double Pont3D::tavolsag(const Pont3D& other)
{
    double d2d = Pont2D::tavolsag(other);
    double dz = z - other.z;
    return std::hypot(d2d, dz); // sqrt(d2d^2 + dz^2) without overflow/underflow
}
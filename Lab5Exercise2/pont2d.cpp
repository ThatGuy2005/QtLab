#include "pont2d.h"
#include <cmath>

// Manhatten norm
bool Pont2D::operator<(const Pont2D& other)
{
    return (std::abs(x) + std::abs(y))<(std::abs(other.x) + std::abs(other.y));
}

bool Pont2D::operator<=(const Pont2D& other)
{
    return !(*this > other);
}

bool Pont2D::operator>(const Pont2D& other)
{
    return (std::abs(x) + std::abs(y))>(std::abs(other.x) + std::abs(other.y));
}

bool Pont2D::operator>=(const Pont2D& other)
{
    return !(*this < other);
}

bool Pont2D::operator==(const Pont2D& other)
{
    return (std::abs(x) + std::abs(y))==(std::abs(other.x) + std::abs(other.y));
}
bool Pont2D::operator!=(const Pont2D& other)
{
    return !(*this == other);
}

Pont2D Pont2D::operator+(const Pont2D& other)
{
    return Pont2D(x + other.x, y + other.y);
}

Pont2D Pont2D::operator-(const Pont2D& other)
{
    return Pont2D(x - other.x, y - other.y);
}

Pont2D Pont2D::operator/(const Pont2D& other)
{
    return Pont2D(x / other.x, y / other.y);
}

Pont2D Pont2D::operator*(const Pont2D& other)
{
    return Pont2D(x * other.x, y * other.y);
}

Pont2D& Pont2D::operator +=(const Pont2D& other)
{
    x += other.x;
    y += other.y;
    return *this;
}


Pont2D& Pont2D::operator -=(const Pont2D& other)
{
    x -= other.x;
    y -= other.y;
    return *this;
}

Pont2D& Pont2D::operator *=(const Pont2D& other)
{
    x *= other.x;
    y *= other.y;
    return *this;
}

Pont2D& Pont2D::operator /=(const Pont2D& other)
{
    x /= other.x;
    y /= other.y;
    return *this;
}

Pont2D& Pont2D::operator++()
{
    x++;
    y++;
    return *this;
}

Pont2D Pont2D::operator++(int)
{
    Pont2D temp(x,y);
    x++;
    y++;
    return temp;
}

Pont2D& Pont2D::operator--()
{
    x--;
    y--;
    return *this;
}

Pont2D Pont2D::operator--(int)
{
    Pont2D temp(x,y);
    x--;
    y--;
    return temp;
}

std::ostream& operator<< (std::ostream& os, const Pont2D& other)
{
    os << "X: " << other.x << " Y: " << other.y << '\n';
    return os;
}

std::istream& operator>> (std::istream& in, Pont2D& other)
{
    in >> other.x >> other.y;
    return in;
}

double Pont2D::tavolsag(const Pont2D& other) { return std::sqrt(x*other.x+y*other.y);}

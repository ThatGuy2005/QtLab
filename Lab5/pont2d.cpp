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
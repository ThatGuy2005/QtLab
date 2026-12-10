#include "komplex.h"
#include <cmath>

std::ostream& operator<<(std::ostream& os, const Komplex& other)
{
    if(other.im > 0)
        os << other.re << "+" << other.im <<"i";
    else if (other.im == 0)
        os << other.re;
    else
        os << other.re << other.im <<"i";

    return os;
}

//----------------------------------------------------------------------

Komplex Komplex::operator+(const Komplex& rhs) const
{
    return Komplex(re + rhs.re, im + rhs.im);
}

//----------------------------------------------------------------------

Komplex Komplex::operator-(const Komplex& rhs) const
{
    return Komplex(re - rhs.re, im - rhs.im);
}

//----------------------------------------------------------------------

Komplex Komplex::operator*(const Komplex& rhs) const
{
    return Komplex(re * rhs.re - im * rhs.im,
                   re * rhs.im + im * rhs.re);
}

//----------------------------------------------------------------------

Komplex Komplex::operator/(const Komplex& rhs) const
{
    return Komplex((re * rhs.re + im * rhs.im) / (re * re - im * im),
                   (im * rhs.re - re * rhs.im) / (re * re - im * im));
}

//----------------------------------------------------------------------

bool Komplex::operator==(const Komplex& rhs)
{
    return ((re == rhs.re) && (im == rhs.im));
}

//----------------------------------------------------------------------

bool Komplex::operator!=(const Komplex& rhs)
{
    return !(*this == rhs);
}

//----------------------------------------------------------------------

Komplex& Komplex::operator+=(const Komplex& rhs)
{
    re += rhs.re;
    im += rhs.im;
    return *this;
}

//----------------------------------------------------------------------

Komplex& Komplex::operator-=(const Komplex& rhs)
{
    re -= rhs.re;
    im -= rhs.im;
    return *this;
}

//----------------------------------------------------------------------

Komplex& Komplex::operator*=(const Komplex& rhs)
{
    float old_re = re;
    re = re*rhs.re - im*rhs.im;
    im = old_re * rhs.im + im * rhs.re;
    return *this;
}

//----------------------------------------------------------------------

Komplex& Komplex::operator/=(const Komplex& rhs)
{
    float old_re = re;
    re = (re * rhs.re + im * rhs.im) / (re * re - im * im);
    im = (im * rhs.re - old_re * rhs.im) / (old_re * old_re - im * im);
    return *this;
}

//----------------------------------------------------------------------

Komplex& Komplex::operator=(const Komplex& rhs)
{
    re = rhs.re;
    im = rhs.im;
    return *this;
}

//----------------------------------------------------------------------

Komplex conjugat(const Komplex& z)
{
    return Komplex(z.re,-z.im);
}

//----------------------------------------------------------------------

float modulus(const Komplex& z)
{
    return std::hypot(z.re, z.im);
}

//----------------------------------------------------------------------
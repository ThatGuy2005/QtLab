#include "komplex.h"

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
    return Komplex(this->re+rhs.re,this->im+rhs.im);
}

//----------------------------------------------------------------------

Komplex Komplex::operator-(const Komplex& rhs) const
{
    return Komplex(this->re-rhs.re,this->im-rhs.im);
}

//----------------------------------------------------------------------

Komplex Komplex::operator*(const Komplex& rhs) const
{
    return Komplex(this->re*rhs.re-this->im*rhs.im,
                   this->re*rhs.im+this->im*rhs.re);
}

//----------------------------------------------------------------------

Komplex Komplex::operator/(const Komplex& rhs) const
{
    return Komplex((this->re*rhs.re+this->im*rhs.im)/(this->re*this->re-this->im*this->im),
                   (this->im*rhs.re-this->re*rhs.im)/(this->re*this->re-this->im*this->im));
}

//----------------------------------------------------------------------

bool Komplex::operator==(const Komplex& rhs)
{
    return ((this->re == rhs.re) && (this->im == rhs.im));
}

//----------------------------------------------------------------------

bool Komplex::operator!=(const Komplex& rhs)
{
    return !(*this==rhs);
}

//----------------------------------------------------------------------

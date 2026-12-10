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

Komplex Komplex::operator+(const Komplex&)
{

}

//----------------------------------------------------------------------

Komplex Komplex::operator-(const Komplex&)
{

}

//----------------------------------------------------------------------

Komplex Komplex::operator*(const Komplex&)
{

}

//----------------------------------------------------------------------

Komplex Komplex::operator/(const Komplex&)
{

}

//----------------------------------------------------------------------

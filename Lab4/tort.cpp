#include "tort.h"
#include "integerfunctions.h"

Tort::Tort() : numerator(0), denominator(1) {}

//----------------------------------------------------------------------

Tort::Tort(int _numerator) : numerator(_numerator), denominator(1){}

//----------------------------------------------------------------------

Tort::Tort(int _numerator, int _denominator)
{
    if(_denominator == 0)
        throw "Division by zero!";

    numerator = _numerator;
    denominator = _denominator;
}

//----------------------------------------------------------------------

Tort::Tort(const Tort& other) : Tort(other.numerator, other.denominator) {}

//----------------------------------------------------------------------

Tort Tort::operator+(const Tort& rhs)
{
    if(rhs.denominator == this->denominator)
    {
        this->numerator += rhs.numerator;
        return *this;
    }

    int tempDenominatorLHS = this->denominator;
    int tempNumeratorRHS = rhs.numerator;
    this->denominator *= rhs.denominator;
    this->numerator *= rhs.denominator;

    this->numerator += (tempDenominatorLHS*tempNumeratorRHS);
    this->egyszerusites();

    return *this;
}

//----------------------------------------------------------------------

Tort Tort::operator-(const Tort& rhs)
{
    if(rhs.denominator == this->denominator)
    {
        this->numerator -= rhs.numerator;
        return *this;
    }

    int tempDenominatorLHS = this->denominator;
    int tempNumeratorRHS = rhs.numerator;
    this->denominator *= rhs.denominator;
    this->numerator *= rhs.denominator;

    this->numerator -= (tempDenominatorLHS*tempNumeratorRHS);
    this->egyszerusites();

    return *this;
}

//----------------------------------------------------------------------

Tort Tort::operator*(const Tort& rhs)
{
    this->denominator *= rhs.denominator;
    this->numerator *= rhs.numerator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

Tort Tort::operator/(const Tort& rhs)
{
    this->denominator /= rhs.denominator;
    this->numerator /= rhs.numerator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

int Tort::lnko(int lhs, int rhs)
{
    return MyFunctions::lnko(lhs,rhs);
}

//----------------------------------------------------------------------

Tort& Tort::egyszerusites()
{
    int div = MyFunctions::lkkt(this->numerator,this->denominator);
    this->numerator /= div;
    this->denominator /= div;

    return *this;
}

//----------------------------------------------------------------------

Tort& Tort::forditott()
{
    this->numerator += this->denominator;
    this->denominator = this->numerator - this->denominator;
    this->numerator = this->numerator - this->denominator;

    return *this;
}

//----------------------------------------------------------------------

int Tort::lkkt(int lhs, int rhs)
{
    return MyFunctions::lkkt(lhs,rhs);
}

//----------------------------------------------------------------------

bool Tort::Tortegyenlo(const Tort& rhs)
{
    return ((this->numerator * rhs.denominator) == (this->denominator * rhs.numerator));
}

//----------------------------------------------------------------------

void Tort::print()
{
    std::cout << this->numerator << "/" << this->denominator;
}

//----------------------------------------------------------------------

std::ostream& operator<<(std::ostream& os, const Tort& quotient)
{
    os << quotient.numerator << "/" << quotient.denominator;
    return os;
}

//----------------------------------------------------------------------

std::istream& operator>>(std::istream& in, const Tort& quotient)
{
    in >> quotient.numerator >> quotient.denominator;
    return in;
}

//----------------------------------------------------------------------

void Tort::toCommonDenominator(Tort& rhs)
{
    if(rhs.denominator == this->denominator)
        return;

    int rhsDenom = rhs.denominator;
    this->numerator *= rhs.denominator;
    rhs.numerator *= this->denominator;
    rhs.denominator *= this->denominator;
    this->denominator *= rhsDenom;
}

//----------------------------------------------------------------------

bool Tort::operator<(const Tort& rhs)
{
    Tort a(*this);
    Tort b(rhs);

    a.toCommonDenominator(b);
    return a.numerator < b.numerator;
}

//----------------------------------------------------------------------

bool Tort::operator>(const Tort& rhs)
{
    return !(*this < rhs) && *this != rhs;
}

//----------------------------------------------------------------------

bool Tort::operator<=(const Tort& rhs)
{
    return !(*this > rhs);
}

//----------------------------------------------------------------------

bool Tort::operator>=(const Tort& rhs)
{
    return !(*this < rhs);
}

//----------------------------------------------------------------------

bool Tort::operator==(const Tort& rhs)
{
    Tort a(*this);
    Tort b(rhs);

    a.toCommonDenominator(b);
    return (a.numerator == b.numerator) && (a.denominator == b.denominator);
}

//----------------------------------------------------------------------

bool Tort::operator!=(const Tort& rhs)
{
    return !(*this == rhs);
}

//----------------------------------------------------------------------

Tort& Tort::operator+=(const Tort& rhs)
{
    this->numerator *= rhs.denominator;
    this->numerator += (rhs.numerator*this->denominator);
    this->denominator *= rhs.denominator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

Tort& Tort::operator-=(const Tort& rhs)
{
    this->numerator *= rhs.denominator;
    this->numerator -= (rhs.numerator*this->denominator);
    this->denominator *= rhs.denominator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

Tort& Tort::operator*=(const Tort& rhs)
{
    this->numerator *= rhs.numerator;
    this->denominator *= rhs.denominator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

Tort& Tort::operator/=(const Tort& rhs)
{
    this->numerator *= rhs.denominator;
    this->denominator *= rhs.numerator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

Tort& Tort::operator=(const Tort& rhs)
{
    this->numerator = rhs.numerator;
    this->denominator = rhs.denominator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

Tort& Tort::operator++()
{
    this->numerator += this->denominator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

Tort& Tort::operator--()
{
    this->numerator -= this->denominator;
    this->egyszerusites();
    return *this;
}

//----------------------------------------------------------------------

Tort Tort::operator++(int inc)
{
    Tort temp = *this;
    this->numerator += (this->denominator*inc);
    this->egyszerusites();
    return temp;
}

//----------------------------------------------------------------------

Tort Tort::operator--(int inc)
{
    Tort temp = *this;
    this->numerator -= (this->denominator*inc);
    this->egyszerusites();
    return temp;
}

//----------------------------------------------------------------------

Tort operator+(Tort lhs,const Tort& rhs)
{
    Tort a(rhs);
    lhs.toCommonDenominator(a);
    lhs.numerator += a.numerator;
    return lhs;
}

//----------------------------------------------------------------------

Tort operator-(Tort lhs,const Tort& rhs)
{
    Tort a(rhs);
    lhs.toCommonDenominator(a);
    lhs.numerator -= a.numerator;
    return lhs;
}

//----------------------------------------------------------------------

Tort operator*(Tort lhs,const Tort& rhs)
{
    lhs.numerator *= rhs.numerator;
    lhs.denominator *= rhs.denominator;
    return lhs;
}

//----------------------------------------------------------------------

Tort operator/(Tort lhs,const Tort& rhs)
{
    lhs.denominator *= rhs.numerator;
    lhs.numerator *= rhs.denominator;
    return lhs;
}

//----------------------------------------------------------------------

Tort& operator+=(Tort& lhs,const Tort& rhs)
{
    lhs.numerator *= rhs.denominator;
    lhs.numerator += (rhs.numerator*lhs.denominator);
    lhs.denominator *= rhs.denominator;
    lhs.egyszerusites();
    return lhs;
}

//----------------------------------------------------------------------

Tort& operator-=(Tort& lhs,const Tort& rhs)
{
    lhs.numerator *= rhs.denominator;
    lhs.numerator -= (rhs.numerator*lhs.denominator);
    lhs.denominator *= rhs.denominator;
    lhs.egyszerusites();
    return lhs;
}

//----------------------------------------------------------------------

Tort& operator*=(Tort& lhs, const Tort& rhs)
{
    lhs.numerator *= rhs.numerator;
    lhs.denominator *= rhs.denominator;
    lhs.egyszerusites();
    return lhs;
}

//----------------------------------------------------------------------

Tort& operator/=(Tort& lhs, const Tort& rhs)
{
    lhs.numerator *= rhs.denominator;
    lhs.denominator *= rhs.numerator;
    lhs.egyszerusites();
    return lhs;
}

//----------------------------------------------------------------------

bool operator<(const Tort& lhs, const Tort& rhs)
{
    return (lhs.numerator*rhs.denominator) < (rhs.numerator*lhs.denominator);
}

//----------------------------------------------------------------------

bool operator>(const Tort& lhs, const Tort& rhs)
{
    return (lhs.numerator*rhs.denominator) > (rhs.numerator*lhs.denominator);
}

//----------------------------------------------------------------------

bool operator<=(const Tort& lhs, const Tort& rhs)
{
    return (lhs.numerator*rhs.denominator) <= (rhs.numerator*lhs.denominator);
}

//----------------------------------------------------------------------

bool operator>=(const Tort& lhs, const Tort& rhs)
{
    return (lhs.numerator*rhs.denominator) >= (rhs.numerator*lhs.denominator);
}

//----------------------------------------------------------------------

bool operator==(const Tort& lhs, const Tort& rhs)
{
    return (lhs.numerator*rhs.denominator) == (rhs.numerator*lhs.denominator);
}

//----------------------------------------------------------------------

bool operator!=(const Tort& lhs, const Tort& rhs)
{
    return (lhs.numerator*rhs.denominator) != (rhs.numerator*lhs.denominator);
}

//----------------------------------------------------------------------

Tort& operator++(Tort& other)
{
    other.numerator += other.denominator;
    return other;
}

//----------------------------------------------------------------------

Tort& operator--(Tort& other)
{
    other.numerator -= other.denominator;
    return other;
}

//----------------------------------------------------------------------

Tort operator++(Tort& other, int inc)
{
    Tort temp = other;
    other.numerator += (other.denominator*inc);
    return temp;
}

//----------------------------------------------------------------------

Tort operator--(Tort& other, int inc)
{
    Tort temp = other;
    other.numerator -= (other.denominator*inc);
    return temp;
}

//----------------------------------------------------------------------

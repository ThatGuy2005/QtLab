#pragma once
#ifndef TORT_H
#define TORT_H

#include <iostream>

class Tort
{
    int numerator, denominator;
public:
    Tort();
    Tort(int);
    Tort(int, int);
    Tort(const Tort&);

    int lnko(int lhs, int rhs);
    int lkkt(int lhs, int rhs);

    Tort& egyszerusites();
    void toCommonDenominator(Tort&);
    Tort& forditott();
    bool Tortegyenlo(const Tort&);
    void print();

    Tort& operator+(const Tort&);
    Tort& operator-(const Tort&);
    Tort& operator*(const Tort&);
    Tort& operator/(const Tort&);
    bool operator<(const Tort&);
    bool operator>(const Tort&);
    bool operator<=(const Tort&);
    bool operator>=(const Tort&);
    bool operator==(const Tort&);
    bool operator!=(const Tort&);
    Tort& operator+=(const Tort&);
    Tort& operator-=(const Tort&);
    Tort& operator*=(const Tort&);
    Tort& operator/=(const Tort&);
    Tort& operator=(const Tort&);
    Tort& operator++();
    Tort& operator--();
    Tort& operator++(int);
    Tort& operator--(int);

    std::ostream& operator<<(std::ostream& os);

    friend std::ostream& operator<<(std::ostream& os, const Tort& quotient);
    friend std::istream& operator>>(std::istream& in, const Tort& quotient);


    friend Tort operator+(Tort,const Tort&);
    friend Tort operator-(Tort,const Tort&);
    friend Tort operator*(Tort,const Tort&);
    friend Tort operator/(Tort,const Tort&);
    friend Tort& operator+=(Tort&,const Tort&);
    friend Tort& operator-=(Tort&,const Tort&);
    friend Tort& operator*=(Tort&,const Tort&);
    friend Tort& operator/=(Tort&,const Tort&);
    friend bool operator<(const Tort&, const Tort&);
    friend bool operator>(const Tort&, const Tort&);
    friend bool operator<=(const Tort&, const Tort&);
    friend bool operator>=(const Tort&, const Tort&);
    friend bool operator==(const Tort&, const Tort&);
    friend bool operator!=(const Tort&, const Tort&);
    friend Tort& operator++(Tort&);
    friend Tort& operator--(Tort&);
    friend Tort& operator++(Tort&, int);
    friend Tort& operator--(Tort&, int);

    operator double() const {
        return static_cast<double>(numerator) / denominator;
    }
};

#endif // TORT_H

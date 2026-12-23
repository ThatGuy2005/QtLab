#ifndef TOMB_H
#define TOMB_H

#include <iostream>
#include <utility>

template <class T>
class Tomb
{
    T* v;
    int n;
public:
    explicit Tomb(int n = 0);
    Tomb(const Tomb&);
    Tomb& operator=(const Tomb&);
    ~Tomb();
    T& operator[](int i);
    const T& operator[](int i) const;

    template <class U>
    friend std::ostream& operator<<(std::ostream&, const Tomb<U>&);
    template <class U>
    friend std::istream& operator>>(std::istream&, Tomb<U>&);
};


template <class T>
Tomb<T>::Tomb(int n)
{
    if(n <= 0)
    {
        this->n = 0;
        v = nullptr;
    } else
    {
        this->n = n;
        v = new T[n];
    }
}

template <>
inline Tomb<char>::Tomb(int n)
{
    this->n = 26;

    v = new char[26];

    for(int i = 0; i < 26; ++i)
    {
        v[i] = 'a' + i;
    }
}

template <class T>
Tomb<T>::Tomb(const Tomb& other)
{
    if(other.v != nullptr && other.n > 0)
    {
        n = other.n;
        v = new T[n];
        for(int i = 0; i < n; ++i)
        {
            v[i] = other[i];
        }
    }
}

template <class T>
Tomb<T>& Tomb<T>::operator=(const Tomb& other)
{
    std::swap(v, other.v);
    n = other.n;
    return *this;
}

template <class T>
Tomb<T>::~Tomb()
{
    delete[] v;
}

template <class T>
T& Tomb<T>::operator[](int i)
{
    return v[i];
}

template <class T>
const T& Tomb<T>::operator[](int i) const
{
    return v[i];
}

template <class T>
std::ostream& operator<<(std::ostream& os, const Tomb<T>& other)
{
    if(other.v == nullptr)
        return os;

    for(int i = 0; i < other.n; ++i)
    {
        os << other.v[i] << " ";
    }

    return os;
}

template <class T>
std::istream& operator>>(std::istream& in, Tomb<T>& other)
{
    if(other.v == nullptr)
        return in;

    for(int i = 0; i < other.n; ++i)
    {
        in >> other.v[i];
    }

    return in;
}
#endif // TOMB_H

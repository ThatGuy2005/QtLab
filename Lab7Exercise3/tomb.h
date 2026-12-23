#ifndef TOMB_H
#define TOMB_H

#include <iostream>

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
    friend std::ostream& operator<<(std::ostream&, const Tomb&);
    friend std::istream& operator>>(std::istream&, Tomb&);
};

#endif // TOMB_H

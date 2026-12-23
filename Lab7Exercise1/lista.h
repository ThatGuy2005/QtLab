#ifndef LISTA_H
#define LISTA_H

#include <iostream>

template <class T>
class Csomopont
{
    Csomopont<T>* kov;
    T adat;
};

template <class T>
class Lista
{
    Csomopont<T>* fej;
    int n;
public:
    Lista() : fej(nullptr), n(0) {};
    Lista(const Lista& other);
    Lista& operator=(const Lista& other);

    void beszuras(const T& x);
    void torles(const T& x);

    bool operator==(const Lista& l) const;

    ~Lista();

    friend std::ostream& operator<<(std::ostream& os, const Lista&);
    friend std::istream& operator>>(std::istream& in, const Lista&);
};

#endif // LISTA_H

#ifndef LISTA_H
#define LISTA_H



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

    ~Lista();
};

#endif // LISTA_H

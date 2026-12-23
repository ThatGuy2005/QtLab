#include <utility>
#include "lista.h"

template <class T>
Lista<T>::Lista(const Lista& other)
{
    fej = new Csomopont<T>{other.fej->adat,nullptr};
    Csomopont<T>* temp_other = other.fej->kov;
    Csomopont<T>* temp_this = fej; // at first nullptr

    while(temp_other != nullptr)
    {
        temp_this = new Csomopont<T>();
        temp_this->adat = temp_other->adat;
        temp_this = temp_this->kov;
        temp_other = temp_other->kov;
    }
}

template <class T>
Lista<T>::~Lista()
{
    Csomopont<T>* temp;
    while(fej != nullptr)
    {
        temp = fej;
        fej = fej->kov;
        delete temp;
    }
}

template <class T>
Lista<T>& Lista<T>::operator=(const Lista& other)
{
    std::swap(fej, other.fej);
    return *this;
}
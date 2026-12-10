#include "matrix.h"

template <typename T>
Matrix<T>::Matrix(const Matrix<T>& mat) : sorokszama(mat.sorokszama), oszlopokszama(mat.oszlopokszama)
{
    elemek = new T*[mat.sorokszama];

    for(size_t i = 0; i < mat.sorokszama; ++i)
    {
        elemek[i] = new T[mat.oszlopokszama];
    }

    for(size_t i = 0; i < mat.sorokszama; ++i)
        for(size_t j = 0; j < mat.oszlopokszama; ++j)
        {
            elemek[i][j] = mat[i][j];
        }
}

template <typename T>
Matrix<T>::~Matrix()
{
    for(size_t i = 0; i < sorokszama; ++i)
    {
        delete[] elemek[i];
    }

    delete[] elemek;
}

template <typename T>
std::ostream& operator<<(std::ostream& os, const Matrix<T>& mat)
{
    for(size_t i = 0; i < mat.sorokszama; ++i)
    {
        for(size_t j = 0; j < mat.oszlopokszama; ++j)
        {
            os << mat[i][j];
        }
        os << '\n';
    }
}

template <typename T>
std::istream& operator>>(std::istream& in, const Matrix<T>& mat)
{
    for(size_t i = 0; i < mat.sorokszama; ++i)
    {
        for(size_t j = 0; j < mat.oszlopokszama; ++j)
        {
            in >> mat[i][j];
        }
    }
}

template <typename T>
Matrix<T>& Matrix<T>::operator++()
{
    for(size_t i = 0; i < sorokszama; ++i)
        ++elemek[i][i];
}

template <typename T>
Matrix<T> Matrix<T>::operator++(int)
{
    Matrix mat(*this);
    ++(*this);
    return mat;
}

template <typename T>
Matrix<T>& Matrix<T>::operator=(const Matrix<T>& mat)
{
    if(this == &mat)
    {
        return *this;
    }

    for(size_t i = 0; i < sorokszama; ++i)
    {
        delete[] elemek[i];
    }

    delete[] elemek;

    sorokszama = mat.sorokszama;
    oszlopokszama = mat.oszlopokszama;

    elemek = new T*[mat.sorokszama];

    for(size_t i = 0; i < mat.sorokszama; ++i)
    {
        elemek[i] = new T[mat.oszlopokszama];
    }

    for(size_t i = 0; i < mat.sorokszama; ++i)
        for(size_t j = 0; j < mat.oszlopokszama; ++j)
        {
            elemek[i][j] = mat[i][j];
        }

    return *this;
}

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

template <typename T>
Matrix<T>& Matrix<T>::operator+=(const Matrix<T>& rhs)
{
    if (sorokszama != rhs.sorokszama || oszlopokszama != rhs.oszlopokszama) {
        throw std::invalid_argument("Eltero matrixmeretek az osszeadasnal!");
    }
    for (std::size_t i = 0; i < sorokszama; ++i) {
        for (std::size_t j = 0; j < oszlopokszama; ++j) {
            elemek[i][j] += rhs.elemek[i][j];
        }
    }
    return *this;
}

template <typename T>
Matrix<T>& Matrix<T>::operator-=(const Matrix<T>& rhs)
{
    if (sorokszama != rhs.sorokszama || oszlopokszama != rhs.oszlopokszama) {
        throw std::invalid_argument("Eltero matrixmeretek a kivonasnal!");
    }
    for (std::size_t i = 0; i < sorokszama; ++i) {
        for (std::size_t j = 0; j < oszlopokszama; ++j) {
            elemek[i][j] -= rhs.elemek[i][j];
        }
    }
    return *this;
}

template <typename T>
Matrix<T>& Matrix<T>::operator*=(const Matrix<T>& rhs)
{
    if (oszlopokszama != rhs.sorokszama) {
        throw std::invalid_argument("Inkompatibilis matrixmeretek a szorzasnal!");
    }

    T** uj_elemek = new T*[sorokszama];
    for (std::size_t i = 0; i < sorokszama; ++i) {
        uj_elemek[i] = new T[rhs.oszlopokszama];
        for (std::size_t j = 0; j < rhs.oszlopokszama; ++j) {
            T osszeg = T();
            for (std::size_t k = 0; k < oszlopokszama; ++k) {
                osszeg += elemek[i][k] * rhs.elemek[k][j];
            }
            uj_elemek[i][j] = osszeg;
        }
    }

    for (std::size_t i = 0; i < sorokszama; ++i) {
        delete[] elemek[i];
    }
    delete[] elemek;

    elemek = uj_elemek;
    oszlopokszama = rhs.oszlopokszama;
    return *this;
}

template <typename T>
Matrix<T>& Matrix<T>::operator/=(const Matrix<T>& rhs)
{
    if (sorokszama != rhs.sorokszama || oszlopokszama != rhs.oszlopokszama) {
        throw std::invalid_argument("Eltero matrixmeretek az osztasnal!");
    }
    for (std::size_t i = 0; i < sorokszama; ++i) {
        for (std::size_t j = 0; j < oszlopokszama; ++j) {
            if (rhs.elemek[i][j] == T()) {
                throw std::invalid_argument("Nullaval valo osztas!");
            }
            elemek[i][j] /= rhs.elemek[i][j];
        }
    }
    return *this;
}

template <typename T>
Matrix<T>& Matrix<T>::operator--()
{
    for (std::size_t i = 0; i < sorokszama; ++i) {
        for (std::size_t j = 0; j < oszlopokszama; ++j) {
            --elemek[i][j];
        }
    }
    return *this;
}

template <typename T>
Matrix<T> Matrix<T>::operator--(int)
{
    Matrix<T> regi(*this);
    --(*this);
    return regi;
}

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
        for(size_t j = 0; j < mat.sorokszama; ++j)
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

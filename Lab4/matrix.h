#ifndef MATRIX_H
#define MATRIX_H

#include <cstddef>

template <typename T>
class Matrix
{
    size_t sorokszama;
    size_t oszlopokszama;
    T** elemek;

public:
    Matrix() : sorokszama(0), oszlopokszama(0), elemek(nullptr) {};
    Matrix(size_t _sorokszama, size_t _oszlopokszama, T** _elemek) :
        sorokszama(_sorokszama), oszlopokszama(_oszlopokszama), elemek(_elemek) {};
    Matrix(const Matrix& mat);
    ~Matrix();
};

#endif // MATRIX_H

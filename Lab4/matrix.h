#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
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

    T** operator[](std::size_t index) { return elemek[index]; }

    friend std::ostream& operator<<(std::ostream& os, const Matrix& mat);
    friend std::istream& operator>>(std::istream& in, const Matrix& mat);

    Matrix& operator++();
    Matrix operator++(int);
    Matrix& operator=(const Matrix&);

    Matrix& operator+=(const Matrix& rhs);
    Matrix& operator-=(const Matrix& rhs);
    Matrix& operator*=(const Matrix& rhs);
    Matrix& operator/=(const Matrix& rhs);

    Matrix& operator--();
    Matrix operator--(int);

    template <typename U>
    friend Matrix<U> operator+(const Matrix<U>& lhs, const Matrix<U>& rhs);
    template <typename U>
    friend Matrix<U> operator-(const Matrix<U>& lhs, const Matrix<U>& rhs);
    template <typename U>
    friend Matrix<U> operator*(const Matrix<U>& lhs, const Matrix<U>& rhs);
    template <typename U>
    friend Matrix<U> operator/(const Matrix<U>& lhs, const Matrix<U>& rhs);

    template <typename U>
    friend bool operator<(const Matrix<U>& lhs, const Matrix<U>& rhs);
    template <typename U>
    friend bool operator>(const Matrix<U>& lhs, const Matrix<U>& rhs);
    template <typename U>
    friend bool operator<=(const Matrix<U>& lhs, const Matrix<U>& rhs);
    template <typename U>
    friend bool operator>=(const Matrix<U>& lhs, const Matrix<U>& rhs);
    template <typename U>
    friend bool operator==(const Matrix<U>& lhs, const Matrix<U>& rhs);
    template <typename U>
    friend bool operator!=(const Matrix<U>& lhs, const Matrix<U>& rhs);

    /*
    Matrix operator+(const Matrix& rhs) const;
    Matrix operator-(const Matrix& rhs) const;
    Matrix operator*(const Matrix& rhs) const;
    Matrix operator/(const Matrix& rhs) const;

    bool operator<(const Matrix& rhs) const;
    bool operator>(const Matrix& rhs) const;
    bool operator<=(const Matrix& rhs) const;
    bool operator>=(const Matrix& rhs) const;
    bool operator==(const Matrix& rhs) const;
    bool operator!=(const Matrix& rhs) const;
    */
};

#endif // MATRIX_H

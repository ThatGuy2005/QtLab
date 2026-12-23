#ifndef GENERIC_FUNCTIONS_H
#define GENERIC_FUNCTIONS_H

#include <utility>

template <class T>
T maximum(const T* v, int n)
{
    if(v == nullptr)
        throw "Empty vector";

    T max = v[0];

    for(int i = 1; i < n; ++i)
    {
        if(v[i] > max)
            max = v[i];
    }

    return max;
}

template <class T>
int maximumIndex(const T* v, int n)
{
    if(v == nullptr)
        throw "Empty vector";

    T max = v[0];
    int index = 0;
    for(int i = 1; i < n; ++i)
    {
        if(v[i] > max)
        {
            max = v[i];
            index = i;
        }
    }

    return index;
}

template <class T>
T minimum(const T* v, int n)
{
    if(v == nullptr)
        throw "Empty vector";

    T min = v[0];

    for(int i = 1; i < n; ++i)
    {
        if(v[i] < min)
            min = v[i];
    }

    return min;
}

template <class T>
int minimumIndex(const T* v, int n)
{
    if(v == nullptr)
        throw "Empty vector";

    T min = v[0];
    int index = 0;
    for(int i = 1; i < n; ++i)
    {
        if(v[i] < min)
        {
            min = v[i];
            index = i;
        }
    }

    return index;
}

template <class T>
         int szekvKereses(const T* v, int n, const T& x)
{
    if(v == nullptr)
        return -1;

    for(int i = 0; i < n; i++)
    {
        if(v[i] == x)
            return i;
    }

    return -1;
}

template <class T>
            int binarisKereses(const T* v, int n, const T& x)
{
    if(v == nullptr)
        return -1;


    int begin = 0, end = n-1, middle;

    while(begin <= end)
    {
        middle=begin+(end-begin)/2;

        if(v[middle] == x)
        {
            return middle;
        }
        if (v[middle] > x)
        {
            end = middle - 1;
        } else
        {
            begin = middle + 1;
        }


    }

    return -1;
}

template <class T>
void buborekRendezes(T* v, int n)
{
    for(int i = n-1; i > 0; --i)
    {
        std::swap(v[maximumIndex(v,i+1)],v[i]);
    }
}

template <>
void buborekRendezes<char>(char* v, int n)
{
    for(int i = n-1; i > 0; --i)
    {
        std::swap(v[minimumIndex(v,i+1)],v[i]);
    }
}

#endif // GENERIC_FUNCTIONS_H

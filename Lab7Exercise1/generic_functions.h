#ifndef GENERIC_FUNCTIONS_H
#define GENERIC_FUNCTIONS_H

#include <utility>

template <typename T>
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

template <typename T>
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

template <typename T>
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

template <typename T>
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

template <typename T>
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

template <typename T>
void buborekRendezes(T* v, int n)
{
    for(int i = n-1; i > 0; --i)
    {
        std::swap(v[maximumIndex(v,i+1)],v[i]);
    }
}

#endif // GENERIC_FUNCTIONS_H

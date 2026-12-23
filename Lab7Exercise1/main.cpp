#include <iostream>

using namespace std;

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

int main()
{
    double arr[10] = {0.0};
    arr[1] = 9.0;
    cout << maximum(arr,sizeof(arr)) << endl;
    return 0;
}

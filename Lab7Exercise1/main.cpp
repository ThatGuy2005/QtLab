#include <iostream>
#include "generic_functions.h"

using namespace std;

int main()
{
    double arr[10] = {0.0};
    for(int i = 0; i < 10; i++)
    {
        arr[i] = i;
    }
    double element = 10;
    cout << binarisKereses(arr,sizeof(arr)/sizeof(double), element) << endl;
    return 0;
}

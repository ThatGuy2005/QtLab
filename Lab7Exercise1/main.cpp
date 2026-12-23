#include <iostream>
#include "generic_functions.h"

using namespace std;

int main()
{
    double arr[10] = {0.0};
    for(int i = 9; i >= 0; --i)
    {
        arr[i] = i;
    }
    buborekRendezes(arr,10);
    for(int i = 0; i < 10; ++i)
    {
        cout << arr[i] << " ";
    }
    return 0;
}

#include <iostream>
#include "komplex.h"

using namespace std;

int main()
{
    Komplex number1(1,-2);
    Komplex number2(1,0);
    Komplex number3(1,2);

    cout << number1 << '\n' << number2 << '\n' << number3;

    return 0;
}

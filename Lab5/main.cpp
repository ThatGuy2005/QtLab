#include <iostream>
#include "manager.h"

using namespace std;

void managerOperation()
{
    Manager manager(40, 11.8,2);
    std::cout << manager << '\n';
    std::cout << manager.getFizetes() << '\n';
}

int main()
{
    managerOperation();
    return 0;
}

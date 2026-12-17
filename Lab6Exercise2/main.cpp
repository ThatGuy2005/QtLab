#include <iostream>
#include "egyenlooldalu.h"
#include "egyenloszaru.h"
#include "haromszog.h"
#include "derekszoguegyenloszaru.h"
#include "derekszogu.h"

using namespace std;

int main()
{
    Haromszog h(3, 4, 5);
    Derekszogu d(3, 4);
    Egyenloszaru esz(5, 6);
    DerekszoguEgyenloszaru de(4);
    Egyenlooldalu eo(6);

    std::vector<const Haromszog*> haromszogek = { &h, &d, &esz, &de, &eo };

    for (const Haromszog* ptr : haromszogek)
    {
        std::cout << "Kerulet: " << ptr->kerulet()
        << ", Terulet: " << ptr->terulet() << '\n';
    }

    return 0;
}

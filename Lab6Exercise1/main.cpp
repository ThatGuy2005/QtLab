#include <iostream>
#include "diak.h"
#include "tanar.h"

using namespace std;

int main()
{
    Diak diak("123123","Jani","jani@gmail.com",10);
    std::cout << diak.reszletek();
    Tanar tanar("1850512261234", "Kovacs Janos", "kovacs.janos@uni.ro", "Programozast");
    std::cout << tanar.reszletek() << '\n';
    std::cout << "Tantargy: " << tanar.getTantargy() << '\n';
    return 0;
}

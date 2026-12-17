#include <iostream>
#include "diak.h"
#include "tanar.h"
#include "alkalmazott.h"

using namespace std;

int main()
{
    Diak diak("123123","Jani","jani@gmail.com",10);
    std::cout << diak.reszletek();
    Tanar tanar("1850512261234", "Kovacs Janos", "kovacs.janos@uni.ro", "Programozast");
    std::cout << tanar.reszletek() << '\n';
    std::cout << "Tantargy: " << tanar.getTantargy() << '\n';
    Alkalmazott alkalmazott("2900415261234", "Nagy Anna", "nagy.anna@uni.ro", "Penzugyi");
    std::cout << alkalmazott.reszletek() << '\n';
    std::cout << "Reszleg: " << alkalmazott.getReszleg() << '\n';
    return 0;
}

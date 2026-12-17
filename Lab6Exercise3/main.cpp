#include <iostream>

#include "kacsacsoruemlos.h"

using namespace std;

int main()
{
    Kacsacsoruemlos k("Kacsacsoru emlos", 3, 48.5, 0);

    // Setterek tesztelese
    k.setFaj("Ornithorhynchus anatinus");
    k.setEletkor(4);
    k.setHossz(52.0);
    k.setTollakSzama(0);

    // Getterek tesztelese
    std::cout << "Faj: " << k.getFaj() << '\n';
    std::cout << "Eletkor: " << k.getEletkor() << " ev\n";
    std::cout << "Hossz: " << k.getHossz() << " cm\n";
    std::cout << "Tollak szama: " << k.getTollakSzama() << '\n';

    // Viselkedesi metodusok hivasai
    k.heterotrof();
    k.szul();
    k.repul();
    k.keteltu();

    return 0;
}

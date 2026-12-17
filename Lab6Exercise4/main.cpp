#include <iostream>
#include <string>

class Eszkoz {
protected:
    std::string nev;
public:
    Eszkoz(const std::string& nev) : nev(nev) {}
    void bekapcsol() { std::cout << nev << " bekapcsolva\n"; }
};

class Telefon : virtual public Eszkoz {
public:
    Telefon(const std::string& nev) : Eszkoz(nev) {}
    void hivas() { std::cout << "Hivas inditasa\n"; }
};

class Kamera : virtual public Eszkoz {
public:
    Kamera(const std::string& nev) : Eszkoz(nev) {}
    void foto() { std::cout << "Foto keszitese\n"; }
};

class Okostelefon : public Telefon, public Kamera {
public:
    Okostelefon(const std::string& nev)
        : Eszkoz(nev), Telefon(nev), Kamera(nev) {}
};

int main() {
    Okostelefon o("Galaxy");
    o.bekapcsol();
    o.hivas();
    o.foto();
}
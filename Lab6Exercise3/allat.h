#ifndef ALLAT_H
#define ALLAT_H

#include <iostream>
#include <string>

class Allat
{
protected:
    std::string faj;
    int eletkor;

    Allat(const std::string& faj, int eletkor)
        : faj(faj), eletkor(eletkor) {}

public:
    virtual void heterotrof() const = 0;

    std::string getFaj() const { return faj; }
    void setFaj(const std::string& faj) { this->faj = faj; }

    int getEletkor() const { return eletkor; }
    void setEletkor(int eletkor) { this->eletkor = eletkor; }

    virtual ~Allat() = default;
};

#endif // ALLAT_H

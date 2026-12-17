#ifndef DIAK_H
#define DIAK_H

#include <iostream>
#include "szemely.h"

class Diak : public Szemely
{
private:
    std::string email;
    int jegy;
public:
    Diak(std::string _CNP, std::string _nev,
         std::string _email, int _jegy) : Szemely(_CNP, _nev), email(_email), jegy(_jegy) {}

    int getJegy() const {return jegy;}

    std::string reszletek() override
    {
        std::string temp = std::string(nev + " diaknak a jegye ");
        return  (temp + std::to_string(jegy));
    }
};

#endif // DIAK_H

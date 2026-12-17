#ifndef ALKALMAZOTT_H
#define ALKALMAZOTT_H

#include "szemely.h"

class Alkalmazott : public Szemely
{
private:
    std::string email;
    std::string reszleg;
public:
    Alkalmazott(const std::string& cnp, const std::string& nev,
                const std::string& email, const std::string& reszleg)
        : Szemely(cnp, nev), email(email), reszleg(reszleg) {}

    std::string getReszleg() const { return reszleg; }

    std::string reszletek() override
    {
        return nev + " alkalmazott a " + reszleg + " reszlegen dolgozik";
    }
};

#endif // ALKALMAZOTT_H

#ifndef TANAR_H
#define TANAR_H

#include "szemely.h"

class Tanar : public Szemely
{
private:
    std::string email;
    std::string tantargy;
public:
    Tanar(const std::string& cnp, const std::string& nev,
          const std::string& email, const std::string& tantargy)
        : Szemely(cnp, nev), email(email), tantargy(tantargy) {}

    std::string getTantargy() const { return tantargy; }

    std::string reszletek() override
    {
        return nev + " tanar ur/no email cime " + email + " es a " + tantargy + " tanitja";
    }
};

#endif // TANAR_H

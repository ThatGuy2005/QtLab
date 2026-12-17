#ifndef SZEMELY_H
#define SZEMELY_H

#include <string>

class Szemely
{
protected:
    std::string CNP;
    std::string nev;
    Szemely(const std::string& cnp, const std::string& nev)
        : CNP(cnp), nev(nev) {}
public:
    virtual std::string reszletek() = 0;
    virtual ~Szemely() = default;
};

#endif // SZEMELY_H

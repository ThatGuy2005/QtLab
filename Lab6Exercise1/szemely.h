#ifndef SZEMELY_H
#define SZEMELY_H

#include <string>

class Szemely
{
protected:
    std::string CNP;
    std::string nev;
public:
    virtual std::string reszletek() = 0;
    virtual ~Szemely();
};

#endif // SZEMELY_H

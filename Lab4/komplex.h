#ifndef KOMPLEX_H
#define KOMPLEX_H

class Komplex
{
    float re;
    float im;
public:
    Komplex() : re(0.0f), im(0.0f) {}
    Komplex(float _re=0.0f, float _im=0.0f) : re(_re), im(_im) {}
    Komplex(const Komplex& komplex) : Komplex(komplex.re, komplex.im) {};
};

#endif // KOMPLEX_H

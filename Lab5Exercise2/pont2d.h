#ifndef PONT2D_H
#define PONT2D_H

class Pont2D
{
protected:
    double x, y;
public:
    Pont2D(double _x, double _y) : x(_x), y(_y) {};
    Pont2D(const Pont2D& pont) : Pont2D(pont.x, pont.y) {};
    ~Pont2D(){};
    Pont2D& operator=(const Pont2D& pont)
    {
        x = pont.x;
        y = pont.y;
        return *this;
    }

    // Logical operators
    bool operator<(const Pont2D&);
    bool operator<=(const Pont2D&);
    bool operator>(const Pont2D&);
    bool operator>=(const Pont2D&);
    bool operator==(const Pont2D&);
    bool operator!=(const Pont2D&);

    Pont2D operator+(const Pont2D&);
    Pont2D operator-(const Pont2D&);
    Pont2D operator/(const Pont2D&);
    Pont2D operator*(const Pont2D&);

    Pont2D& operator -=(const Pont2D);
};

#endif // PONT2D_H

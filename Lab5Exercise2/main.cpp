#include "Pont3D.h"
#include <iostream>

int main()
{
    int m = 0;
    std::cout << "Number of 3D points (m): ";
    if (!(std::cin >> m) || m <= 0)
    {
        std::cerr << "Invalid array size.\n";
        return 1;
    }

    Pont3D* pontok = new Pont3D[m];

    for (int i = 0; i < m; ++i)
    {
        std::cout << "Enter point " << i << " (x y z): ";
        std::cin >> pontok[i];
    }

    std::cout << "\nStored points:\n";
    for (int i = 0; i < m; ++i)
    {
        std::cout << "pontok[" << i << "] = " << pontok[i] << '\n';
    }

    if (m >= 2)
    {
        std::cout << "\nDistance between pontok[0] and pontok[1]: "
                  << pontok[0].tavolsag(pontok[1]) << '\n';

        std::cout << "pontok[0] == pontok[1]: " << (pontok[0] == pontok[1]) << '\n';
        std::cout << "pontok[0] != pontok[1]: " << (pontok[0] != pontok[1]) << '\n';
        std::cout << "pontok[0] <  pontok[1]: " << (pontok[0] <  pontok[1]) << '\n';
        std::cout << "pontok[0] <= pontok[1]: " << (pontok[0] <= pontok[1]) << '\n';
        std::cout << "pontok[0] >  pontok[1]: " << (pontok[0] >  pontok[1]) << '\n';
        std::cout << "pontok[0] >= pontok[1]: " << (pontok[0] >= pontok[1]) << '\n';

        std::cout << "pontok[0] + pontok[1] = " << (pontok[0] + pontok[1]) << '\n';
        std::cout << "pontok[0] - pontok[1] = " << (pontok[0] - pontok[1]) << '\n';
        std::cout << "pontok[0] * pontok[1] = " << (pontok[0] * pontok[1]) << '\n';
        std::cout << "pontok[0] / pontok[1] = " << (pontok[0] / pontok[1]) << '\n';

        Pont3D p;
        p = pontok[0];
        p += pontok[1];
        std::cout << "After p = pontok[0]; p += pontok[1]: " << p << '\n';
        p -= pontok[1];
        p *= pontok[1];
        p /= pontok[1];
        std::cout << "After -=, *=, /= with pontok[1]: " << p << '\n';
        std::cout << "p++ returns " << (p++) << ", now p = " << p << '\n';
        std::cout << "++p returns " << (++p) << '\n';
        std::cout << "p-- returns " << (p--) << ", now p = " << p << '\n';
        std::cout << "--p returns " << (--p) << '\n';
    }

    delete[] pontok;
    return 0;
}

/*
#include "Pont2D.h"
#include <iostream>

int main()
{
    int m = 0;
    std::cout << "Number of 2D points (m): ";
    if (!(std::cin >> m) || m <= 0)
    {
        std::cerr << "Invalid array size.\n";
        return 1;
    }

    // Array of pointers because Pont2D has no default constructor
    Pont2D** pontok = new Pont2D*[m];

    for (int i = 0; i < m; ++i)
    {
        pontok[i] = new Pont2D(0.0, 0.0);
        std::cout << "Enter point " << i << " (x y): ";
        std::cin >> *pontok[i];
    }

    std::cout << "\nStored points:\n";
    for (int i = 0; i < m; ++i)
    {
        std::cout << "pontok[" << i << "] = " << *pontok[i] << '\n';
    }

    if (m >= 2)
    {
        std::cout << "\nDistance between pontok[0] and pontok[1]: "
                  << pontok[0]->tavolsag(*pontok[1]) << '\n';

        std::cout << "pontok[0] == pontok[1]: " << (*pontok[0] == *pontok[1]) << '\n';
        std::cout << "pontok[0] != pontok[1]: " << (*pontok[0] != *pontok[1]) << '\n';
        std::cout << "pontok[0] <  pontok[1]: " << (*pontok[0] <  *pontok[1]) << '\n';
        std::cout << "pontok[0] <= pontok[1]: " << (*pontok[0] <= *pontok[1]) << '\n';
        std::cout << "pontok[0] >  pontok[1]: " << (*pontok[0] >  *pontok[1]) << '\n';
        std::cout << "pontok[0] >= pontok[1]: " << (*pontok[0] >= *pontok[1]) << '\n';

        std::cout << "pontok[0] + pontok[1] = " << (*pontok[0] + *pontok[1]) << '\n';
        std::cout << "pontok[0] - pontok[1] = " << (*pontok[0] - *pontok[1]) << '\n';
        std::cout << "pontok[0] * pontok[1] = " << (*pontok[0] * *pontok[1]) << '\n';
        std::cout << "pontok[0] / pontok[1] = " << (*pontok[0] / *pontok[1]) << '\n';

        Pont2D p(0.0, 0.0);
        p = *pontok[0];
        p += *pontok[1];
        std::cout << "After p = pontok[0]; p += pontok[1]: " << p << '\n';
        p -= *pontok[1];
        p *= *pontok[1];
        p /= *pontok[1];
        std::cout << "After -=, *=, /= with pontok[1]: " << p << '\n';
        std::cout << "p++ returns " << (p++) << ", now p = " << p << '\n';
        std::cout << "++p returns " << (++p) << '\n';
        std::cout << "p-- returns " << (p--) << ", now p = " << p << '\n';
        std::cout << "--p returns " << (--p) << '\n';
    }

    for (int i = 0; i < m; ++i)
    {
        delete pontok[i];
    }
    delete[] pontok;
    return 0;
}
*/
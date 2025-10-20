// Lab_04_3.cpp
// Ганжа Дмитро
// Лабораторна робота №4.3
// Табуляція функції,заданої формулою:функція з параметрами
// Варінт 11

#include <iostream> 
#include <iomanip> 
#include <cmath> 

using namespace std;

int main()
{
    double x, xp, xk, dx, A, B, F, a, b, c;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    cout << fixed;
    cout << "------------------------------------------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "F" << "       |"
        << setw(1) << "a = " << setprecision(2) << a << "|"
        << setw(1) << "b = " << setprecision(2) << b << "|"
        << setw(1) << "c = " << setprecision(2) << c << "      |" << endl;
    cout << "------------------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {

        if (x < -1 && c != 0)
            F = a * x * x + (b / c);

        else
            if (x > -1.5 && c == 0)
                F = (x - a) / (x - c) * (x - c);

            else
                F = x * x / c * c;

        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(10) << setprecision(3) << F
            << "    |" << endl;
        x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}

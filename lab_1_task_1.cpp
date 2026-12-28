#include <iostream>
#include <cmath>
#include <conio.h>
using namespace std;

int main()
{
    double a, y, b;
    a = 10;
    b = 0.01;
    y = (std::pow(a, 4) + 6 * std::pow(a, 2) * std::pow(b, 2)
         + 4 * a * std::pow(b, 3)) /
        (std::pow(b, 4) + 4 * std::pow(a, 3) * b);
    cout << "result=" << y;
    _getch();
}

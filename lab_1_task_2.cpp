#include<iostream>
#include<cmath>
#include<conio.h>
using namespace std;
int main()
{
    double x, y;
    cout << "Vvedite koordinati";
    cin >> x >> y;
    ((std::pow(x, 2) + std::pow(y, 2)) <= 1 &&
     (x * y >= 0)) ?
        cout << "True" :
        cout << "False";
    _getch();
}

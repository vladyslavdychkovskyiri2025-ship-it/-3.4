// Lab_03_4.cpp
// Дичковського Владислава
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 9

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x; // вхідний аргумент
    double y; // вхідний аргумент
    double R; // параметр
    double v; // допоміжна змінна

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "R = "; cin >> R;

    v = pow(x, 2) + pow(y, 2) <= pow(R, 2); // чи точка всередині кола

    // розгалуження в повній формі
    if ((v && x <= 0 && y <= 0) ||                      // перевірка для 3-ї чверті кола
        (v && x >= 0 && y >= 0 && y <= pow(x - 1, 2)))  // перевірка для області під параболою
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    return 0;
}

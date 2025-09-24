#include <iostream>
#include <cmath>
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);

    SetConsoleOutputCP(1251);

    double x, y, A, B;

    cout << "Введіть x: ";
    cin >> x;

    A = 2 * fabs(x - 5);

    //  Спосіб 1: скорочена форма 
    B = (x < -1) ? (pow(sin(x), 2) / (1 + fabs(cos(x)))) :
        ((x <= 1) ? pow(cos(1.0 / fabs(x + 2)), 2) :
            log(fabs(x + 2)));

    y = A - B;
    cout << "Спосіб 1 (скорочена форма): y = " << y << endl;

    //  Спосіб 2: повна форма 
    if (x < -1) {
        B = pow(sin(x), 2) / (1 + fabs(cos(x))); 
    }
    else {
        if (x <= 1) {
            B = pow(cos(1.0 / fabs(x + 2)), 2);
        }
        else {
            B = log(fabs(x + 2));
        }
    }

    y = A - B;
    cout << "Спосіб 2 (повна форма): y = " << y << endl;

    return 0;
}
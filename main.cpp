// Lab_3_3.cpp
// Папуші Вадима Вадимовича
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 18

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, R1, R2, y;
    cout << "Введіть x, R1, R2: ";
    cin >> x >> R1 >> R2;

    if (x >= -2 * R1 && x <= -R1) {
        y = -R1 + sqrt(R1 * R1 - pow(x + R1, 2));
    }
    else if (x > -R1 && x <= 0) {
        y = x;
    }
    else if (x > 0 && x <= 2 * R2) {
        y = -R2 + sqrt(R2 * R2 - pow(x - R2, 2));
    }
    else if (x > 2 * R2 && x <= 6) {
        y = 0;
    }
    else {
        y = -1;
    }

    cout << "Значення y: " << y << endl;
    return 0;
}

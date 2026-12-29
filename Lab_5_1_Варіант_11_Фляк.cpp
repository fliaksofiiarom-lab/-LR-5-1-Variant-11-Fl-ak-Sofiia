// Lab_5_1.cpp
// Фляк Софія Романівна
// Лабораторна робота № 5.1
// Функції, що містять арифметичний вираз.
// Варіант 11

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

double g(double a, double b) {
    return (a + b) / (sin(a * b) * sin(a * b) + b * b);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double s, t;
    cout << "s = "; cin >> s;
    cout << "t = "; cin >> t;

    double result = (g(1, s) + pow(1 + pow(g(1, 1), 2), 2)) / (1 + pow(g(s + t, 1), 3));
    cout << "Результат = " << result << endl;

    cin.get();
    return 0;
}

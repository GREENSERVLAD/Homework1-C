#pragma execution_character_set("utf-8")
#include <iostream>
#include <windows.h>
#include <locale>
//Завдання 1
//Задано три опори R1, R2, R3.Обчислити значення опору R0 за формулою : 1 / R0 = 1 / R1 + 1 / R2 + 1 / R3.
//Контрольний приклад : R1 = 2, R2 = 4, R3 = 8 R0 = 1.142857
using namespace std;
int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	double R1, R2, R3;
	cout << "Введіть значення опори R1: ";
	cin >> R1;
	cout << "Введіть значення опори R2: ";
	cin >> R2;
	cout << "Введіть значення опори R3: ";
	cin >> R3;
	double R0 = 1 / (1 / R1 + 1 / R2 + 1 / R3);
	cout << "Значення опору R0: " << R0 << endl;

//Завдання 2
//За заданою довжиною кола знайти площу кола за формулою S = pi * R2, радіус обчислити з формули довжини кола : L = 2 * pi * R.
//Примітка : pi = 3.14.

    double pi = 3.14;
    double L = 0;
    cout << "Введіть довжину кола: " << endl;
    cin >> L;
    double R = L / (2 * pi);
    double S = pi * R * R;
    cout << "Площа кола: "<< S << endl;

//Завдання 3
//Обчислити пройдену відстань під час прямолінійного рівноприскореного руху за формулою S = v * t + (a * t2) / 2, де v — швидкість, t — час, а — прискорення.

	double v, a, t;
	cout << "Введіть Швидкість: ";
	cin >> v;
	cout << "Введіть Час: ";
	cin >> t;
	cout << "Введіть прискорення: ";
	cin >> a;
	double s = v * t + (a * t * t) / 2;
	cout << "Пройдена відстань: " << s << endl;
}

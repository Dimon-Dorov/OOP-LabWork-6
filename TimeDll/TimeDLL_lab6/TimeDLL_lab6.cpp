#include <iostream>
#include "TimeDLL.h"
#include <Windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "Лабораторна робота №6 (динамічна бібліотека):\n";
    cout << "Конструктори:\n";
    Time timeDef;
    cout << "Базовий: ";
    timeDef.Display();
    Time timeNumb(14, 30, 45);
    cout << "Числами (14, 30, 45): ";
    timeNumb.Display();
    Time timeStr("10:11:12");
    cout << "Рядком (10:11:12): ";
    timeStr.Display();
    Time timeSec(3333L);
    cout << "Секундами (3333): ";
    timeSec.Display();
    Time timeCopy(timeNumb);
    cout << "Копіювання (з конструктора числами): ";
    timeCopy.Display();

    cout << "\nПеревантаження операцій:\n";
    Time tim1, tim2;
    cout << "Введення:\n";
    cout << "Введення tim1:\n";
    tim1.Read();
    cout << "Введення tim2:\n";
    tim2.Read();
    cout << "\nОперації:\n";
    cout << "Час 1 (tim1) у рядок: " << tim1.toStr() << "\n";
    cout << "Час 2 (tim2) у рядок: " << tim2.toStr() << "\n";
    // Перевантаження операції різниці у секундах
    cout << "Різниця (tim1 - tim2) у секундах: " << (tim1 - tim2) << " с\n";
    // Перевантаження операцій порівняння
    cout << "Порівняння tim1 і tim2: ";
    if (tim1 > tim2) cout << "tim1 більше за tim2\n";
    else if (tim1 < tim2) cout << "tim1 менше за tim2\n";
    else if (tim1 == tim2) cout << "Час однаковий\n";
    cout << "tim1 у секундах: " << tim1.toSec() << " с\n";
    cout << "tim1 у хвилинах (з округленням): " << tim1.toMin() << " хв\n";
    // Перевантаження операції додавання
    long addS;
    cout << "Введіть час (у секундах) для додавання до tim1: ";
    cin >> addS;
    tim1 = tim1 + addS;
    cout << "Після додавання " << addS << " секунд: " << tim1.toStr() << "\n";
    // Перевантаження операції віднімання
    long subS;
    cout << "Введіть час (у секундах) для віднімання до tim1: ";
    cin >> subS;
    tim1 = tim1 - subS;
    cout << "Після віднімання " << subS << " секунд: " << tim1.toStr() << "\n";
    cout << "\nІніціалізація:\n";
    tim1.Init(12, 30, 45);
    cout << "1. Числами (12, 30, 45): "; tim1.Display();
    tim1.Init("23:59:59");
    cout << "2. Рядком (\"23:59:59\"): "; tim1.Display();
    tim1.Init(3665L);
    cout << "3. Секундами (3665): "; tim1.Display();
    tim2.Init(tim1);
    cout << "4. Часом (tim2 як копія tim1): "; tim2.Display();
    return 0;
}
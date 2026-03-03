#include <iostream>
#include <windows.h>
#include "Liquid.h"
#include "Solution.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "=== 1. СТВОРЕННЯ ОБ'ЄКТІВ ТА МАСИВІВ ===" << endl;

    // Статичне створення та використання Init
    Liquid l1;
    l1.Init("Спирт", 789.0);
    Solution sol1;
    sol1.Init(l1, 2.5);
    cout << "Статичний об'єкт sol1:" << endl;
    sol1.Display();

    // Динамічне створення
    cout << "\nДинамічний об'єкт (через Read):" << endl;
    Solution* dynSol = new Solution();
    // dynSol->Read(); // Розкоментуй, щоб протестувати введення з клавіатури
    dynSol->Display();
    delete dynSol;

    // Масив об'єктів
    cout << "\nМасив розчинів:" << endl;
    const int ARR_SIZE = 2;
    Solution arr[ARR_SIZE];

    Liquid lA, lB;
    lA.Init("Гліцерин", 1260.0);
    lB.Init("Олія", 920.0);

    arr[0].Init(lA, 5.0);
    arr[1].Init(lB, 1.2);

    for (int i = 0; i < ARR_SIZE; i++) {
        cout << "Елемент " << i << ": " << arr[i].toString() << endl;
    }

    cout << "\n=== 2. ПЕРЕВІРКА МЕТОДІВ ЗМІНИ І ПЕРЕПРИЗНАЧЕННЯ ===" << endl;

    cout << "Початковий розчин:" << endl;
    sol1.Display();

    // Зміна густини рідини всередині розчину
    cout << "\nЗбільшуємо густину рідини на 50 кг/м?..." << endl;
    Liquid tempLiquid = sol1.getLiquid();
    tempLiquid.changeDensity(50.0);
    sol1.setLiquid(tempLiquid);
    sol1.Display();

    // Зміна кількості речовини
    cout << "\nЗменшуємо відносну кількість речовини на 1.0..." << endl;
    sol1.changeRelativeAmount(-1.0);
    sol1.Display();

    // Перепризначення всього розчину
    cout << "\nПерепризначаємо розчин повністю (на Ртуть)..." << endl;
    Liquid l3;
    l3.Init("Ртуть", 13534.0);
    sol1.reassign(l3, 0.5);
    sol1.Display();

    cout << "\n=== 3. ПЕРЕВІРКА ЗАХИСТУ ДАНИХ ===" << endl;
    cout << "Спроба встановити від'ємну кількість речовини..." << endl;
    if (!sol1.setRelativeAmount(-5.0)) {
        cout << "Успішно заблоковано! Сеттер не пропустив хибні дані." << endl;
    }

    return 0;
}
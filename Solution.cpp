#include "Solution.h"
#include <iostream>
#include <sstream>

using namespace std;

Solution::Solution() {
    Liquid defaultLiquid;
    defaultLiquid.Init("Вода", 1000.0);
    Init(defaultLiquid, 1.0);
}

Liquid Solution::getLiquid() const { return liquid; }
double Solution::getRelativeAmount() const { return relativeAmount; }

bool Solution::setLiquid(const Liquid& l) {
    liquid = l;
    return true;
}

bool Solution::setRelativeAmount(double amount) {
    if (amount >= 0) { // Кількість не може бути від'ємною
        relativeAmount = amount;
        return true;
    }
    return false;
}

bool Solution::Init(const Liquid& l, double amount) {
    return setLiquid(l) && setRelativeAmount(amount);
}

void Solution::Read() {
    cout << "--- Введення даних про розчин ---" << endl;
    liquid.Read(); // Викликаємо метод Read() вкладеного об'єкта

    double amount;
    cout << "Введіть відносну кількість речовини (>= 0): ";
    cin >> amount;

    if (!setRelativeAmount(amount)) {
        cout << "Помилка: Кількість речовини не може бути від'ємною!" << endl;
        exit(1);
    }
}

void Solution::Display() const {
    cout << toString() << endl;
}

string Solution::toString() const {
    stringstream ss;
    ss << "Розчин [" << liquid.toString() << " | Відносна кількість: " << relativeAmount << "]";
    return ss.str();
}

bool Solution::reassign(const Liquid& newLiquid, double newAmount) {
    return Init(newLiquid, newAmount);
}

bool Solution::changeRelativeAmount(double delta) {
    return setRelativeAmount(relativeAmount + delta);
}
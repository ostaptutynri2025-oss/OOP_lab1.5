#include "Liquid.h"
#include <iostream>
#include <sstream>

using namespace std;

Liquid::Liquid() {
    Init("Вода", 1000.0); // Значення за замовчуванням
}

string Liquid::getName() const { return name; }
double Liquid::getDensity() const { return density; }

bool Liquid::setName(const string& newName) {
    if (!newName.empty()) {
        name = newName;
        return true;
    }
    return false;
}

bool Liquid::setDensity(double newDensity) {
    if (newDensity > 0) { // Густина не може бути від'ємною або нульовою
        density = newDensity;
        return true;
    }
    return false;
}

bool Liquid::Init(const string& newName, double newDensity) {
    return setName(newName) && setDensity(newDensity);
}

void Liquid::Read() {
    string n;
    double d;
    cout << "Введіть назву рідини: ";
    cin >> n;
    cout << "Введіть густину рідини (> 0): ";
    cin >> d;

    if (!Init(n, d)) {
        cout << "Помилка: Некоректні дані для рідини (можливо, густина <= 0)!" << endl;
        exit(1);
    }
}

void Liquid::Display() const {
    cout << toString() << endl;
}

string Liquid::toString() const {
    stringstream ss;
    ss << "Рідина: " << name << ", Густина: " << density << " кг/м?";
    return ss.str();
}

// Метод перепризначення (замінює всі поля)
bool Liquid::reassign(const string& newName, double newDensity) {
    return Init(newName, newDensity);
}

// Метод зміни густини (додає або віднімає значення)
bool Liquid::changeDensity(double delta) {
    return setDensity(density + delta);
}
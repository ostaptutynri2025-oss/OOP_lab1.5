#pragma once
#include <string>

class Liquid {
private:
    std::string name; // Назва рідини
    double density;   // Густина (має бути > 0)

public:
    Liquid();

    //методи зчитування (Геттери)
    std::string getName() const;
    double getDensity() const;

    // Методи запису (Сеттери) з перевіркою
    bool setName(const std::string& newName);
    bool setDensity(double newDensity);

    // Обов'язкові методи
    bool Init(const std::string& newName, double newDensity);
    void Read();
    void Display() const;
    std::string toString() const;

    // Специфічні методи (перепризначення та зміна)
    bool reassign(const std::string& newName, double newDensity);
    bool changeDensity(double delta); // Зміна густини на певну величину (delta)
};

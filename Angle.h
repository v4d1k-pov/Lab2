#pragma once
#include <string>

// Клас Angle для роботи з кутами на площині (градуси та хвилини)
class Angle {
private:
    int degrees;   // градуси
    int minutes;   // хвилини, |minutes| < 60, той самий знак, що й у кута

    long toMinutes() const;           // кут у хвилинах
    void fromMinutes(long total);     // встановлення кута з хвилин
    static int readInt(const std::string& prompt);  // безпечне зчитування числа

public:
    Angle();

    bool Init(int d, int m);          // ініціалізація з перевіркою
    void Read();                      // введення з клавіатури
    void Display() const;             // виведення на екран
    std::string toString() const;     // перетворення в рядок

    double toRadians() const;         // переведення в радіани
    void normalize();                 // приведення до діапазону 0-360
    void increase(int d, int m);      // збільшення кута
    void decrease(int d, int m);      // зменшення кута
    double getSin() const;            // синус кута

    bool equal(const Angle& a) const;    // порівняння: рівні
    bool greater(const Angle& a) const;  // порівняння: більший
    bool less(const Angle& a) const;     // порівняння: менший
};
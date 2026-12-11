#include "Angle.h"
#include <iostream>
#include <sstream>
#include <cmath>
#include <cstdlib>
#include <limits>

using namespace std;

const double PI = 3.14159265358979323846;

Angle::Angle() : degrees(0), minutes(0) {}

// Кут у хвилинах (зручно для всіх обчислень)
long Angle::toMinutes() const {
    return (long)degrees * 60 + minutes;
}

// Встановлення кута з кількості хвилин
void Angle::fromMinutes(long total) {
    degrees = (int)(total / 60);
    minutes = (int)(total % 60);
}

// Безпечне зчитування цілого числа
int Angle::readInt(const string& prompt) {
    int x;
    cout << prompt;
    while (!(cin >> x)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Некоректне введення. Введіть ціле число: ";
    }
    return x;
}

// Ініціалізація з перевіркою: хвилини від 0 до 59.
// Знак кута задається градусами; якщо градусів 0, знак можна задати хвилинами.
bool Angle::Init(int d, int m) {
    if (m <= -60 || m >= 60 || (d != 0 && m < 0)) {
        cout << "Помилка: хвилини мають бути в межах від 0 до 59!\n";
        return false;
    }
    degrees = d;
    minutes = (d < 0) ? -m : m;
    return true;
}

// Введення з клавіатури
void Angle::Read() {
    int d, m;
    do {
        d = readInt("Введіть градуси: ");
        m = readInt("Введіть хвилини (0-59): ");
    } while (!Init(d, m));
}

// Перетворення в рядок, наприклад 30°15'
string Angle::toString() const {
    long t = toMinutes();
    ostringstream os;
    if (t < 0) os << "-";
    os << labs(t) / 60 << "°" << labs(t) % 60 << "'";
    return os.str();
}

// Виведення на екран
void Angle::Display() const {
    cout << "Кут: " << toString() << "\n";
}

// Переведення в радіани
double Angle::toRadians() const {
    return toMinutes() / 60.0 * PI / 180.0;
}

// Приведення до діапазону [0; 360)
void Angle::normalize() {
    const long full = 360L * 60;   // 360° у хвилинах
    long t = toMinutes() % full;
    if (t < 0) t += full;
    fromMinutes(t);
}

// Збільшення кута на задану величину
void Angle::increase(int d, int m) {
    fromMinutes(toMinutes() + (long)d * 60 + m);
}

// Зменшення кута на задану величину
void Angle::decrease(int d, int m) {
    fromMinutes(toMinutes() - ((long)d * 60 + m));
}

// Синус кута
double Angle::getSin() const {
    return sin(toRadians());
}

// Порівняння кутів
bool Angle::equal(const Angle& a) const { return toMinutes() == a.toMinutes(); }
bool Angle::greater(const Angle& a) const { return toMinutes() > a.toMinutes(); }
bool Angle::less(const Angle& a) const { return toMinutes() < a.toMinutes(); }
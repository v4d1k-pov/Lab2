#include <iostream>
#include <iomanip>
#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#endif
#include "Angle.h"

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif
    cout << fixed << setprecision(4);

    // Перевірка Init()
    Angle a;
    cout << "--- Init(30, 75) ---\n";
    a.Init(30, 75);
    cout << "--- Init(30, 15) ---\n";
    a.Init(30, 15);
    a.Display();
    cout << "У радіанах: " << a.toRadians() << "\n";
    cout << "Синус: " << a.getSin() << "\n";

    // Збільшення й зменшення
    a.increase(45, 50);
    cout << "\nПісля збільшення на 45°50': " << a.toString() << "\n";
    a.decrease(100, 10);
    cout << "Після зменшення на 100°10': " << a.toString() << "\n";

    // Приведення до діапазону 0-360
    Angle b;
    b.Init(-370, 20);
    cout << "\nКут b: " << b.toString();
    b.normalize();
    cout << ", після приведення до 0-360: " << b.toString() << "\n";

    Angle c;
    c.Init(725, 30);
    cout << "Кут c: " << c.toString();
    c.normalize();
    cout << ", після приведення до 0-360: " << c.toString() << "\n";

    // Введення з клавіатури та порівняння
    cout << "\n--- Введення кута з клавіатури ---\n";
    Angle d;
    d.Read();
    d.Display();
    cout << "У радіанах: " << d.toRadians() << "\n";
    cout << "Синус: " << d.getSin() << "\n";

    cout << "\nПорівняння з кутом " << c.toString() << ": ";
    if (d.equal(c))        cout << "кути рівні\n";
    else if (d.greater(c)) cout << d.toString() << " більший\n";
    else                   cout << d.toString() << " менший\n";

    return 0;
}
#include "..\ModelWindowLib\ModelWindow.h"
#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "====== ЛАБОРАТОРНА No5 ======\n";
    cout << "Статична бібліотека ModelWindow\n\n";

    // Тест 1
    cout << "=== ТЕСТ 1: Створення вікон ===\n";
    ModelWindow w1("Вікно 1", 100, 100, 300, 200, "blue", true, true);
    ModelWindow w2("Вікно 2", 200, 150, 250, 180, "red", true, false);
    cout << w1 << "\n" << w2 << endl;

    // Тест 2
    cout << "\n=== ТЕСТ 2: Переміщення ===\n";
    w1.MoveHorizontal(50);
    w1.MoveVertical(30);
    cout << "Після переміщення:\n" << w1 << endl;

    // Тест 3
    cout << "\n=== ТЕСТ 3: Зміна розміру ===\n";
    w2.Resize(100, 50);
    cout << "Після зміни розміру:\n" << w2 << endl;

    // Тест 4
    cout << "\n=== ТЕСТ 4: Зміна кольору ===\n";
    w1.ChangeColor("green");
    cout << w1 << endl;

    // Тест 5
    cout << "\n=== ТЕСТ 5: Оператор + ===\n";
    ModelWindow w3 = w1 + make_pair(100, 50);
    cout << "w3 = w1 + (100, 50):\n" << w3 << endl;

    // Тест 6
    cout << "\n=== ТЕСТ 6: Оператор += ===\n";
    w2 += make_pair(50, 50);
    cout << "w2 після += (50, 50):\n" << w2 << endl;

    // Тест 7
    cout << "\n=== ТЕСТ 7: Порівняння == ===\n";
    ModelWindow w4("Тест", 150, 130, 300, 200, "yellow", true, true);
    cout << "w1 == w3: " << (w1 == w3 ? "ТАК" : "НІ") << endl;
    cout << "w1 == w2: " << (w1 == w2 ? "ТАК" : "НІ") << endl;

    // Тест 8
    cout << "\n=== ТЕСТ 8: Видимість ===\n";
    w4.SetVisible(false);
    w4.SetFrame(false);
    cout << w4 << endl;

    cout << "\n====== КІНЕЦЬ ======\n";
    cout << "Натисніть Enter...";
    cin.get();

    return 0;
}
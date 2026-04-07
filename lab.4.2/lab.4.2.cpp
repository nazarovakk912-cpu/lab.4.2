#include <iostream>
#include <Windows.h>
#include <typeinfo> // Для використання typeid
#include "Shapes.h"

using namespace std;

int main() {
    // Налаштування української мови для консолі Windows
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    const int SIZE = 4;

    // Масив вказівників на ІНТЕРФЕЙС
    IShape* shapes[SIZE];

    // Присвоєння адрес різних об'єктів (поліморфізм)
    shapes[0] = new MyRectangle(4.0, 5.0);
    shapes[1] = new MyCircle(3.0);
    shapes[2] = new MyRightTriangle(3.0, 4.0);
    shapes[3] = new MyTrapezoid(2.0, 4.0, 5.0);

    // Демонстрація поліморфізму та виведення справжнього типу
    for (int i = 0; i < SIZE; ++i) {
        cout << "Фігура: " << shapes[i]->getName() << endl;

        // Використання typeid для отримання справжнього типу поліморфного об'єкта під час виконання
        cout << "Справжній тип об'єкта: " << typeid(*shapes[i]).name() << endl;

        cout << "Площа: " << shapes[i]->area() << endl;
        cout << "----------------------------------------" << endl;
    }

    // Звільнення виділеної пам'яті
    for (int i = 0; i < SIZE; ++i) {
        delete shapes[i];
    }

    return 0;
}
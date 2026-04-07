#pragma once
#include <string>

using namespace std;

// ІНТЕРФЕЙС (немає жодних змінних, усі методи чисті віртуальні)
class IShape {
public:
    // Абстрактний метод для площі
    virtual double area() const = 0;

    // Абстрактний метод для назви (тепер кожна фігура реалізує його сама)
    virtual string getName() const = 0;

    // Віртуальний деструктор (обов'язковий)
    virtual ~IShape() {}
};

// Похідний клас: Прямокутник
class MyRectangle : public IShape {
private:
    double a, b;
public:
    MyRectangle(double width, double height) : a(width), b(height) {}

    double area() const override { return a * b; }
    string getName() const override { return "Прямокутник"; }
};

// Похідний клас: Коло
class MyCircle : public IShape {
private:
    double r;
public:
    MyCircle(double radius) : r(radius) {}

    double area() const override {
        // Використовуємо надійне число Пі, щоб студія не сварилася
        return 3.141592653589793 * r * r;
    }
    string getName() const override { return "Коло"; }
};

// Похідний клас: Прямокутний трикутник
class MyRightTriangle : public IShape {
private:
    double a, b;
public:
    MyRightTriangle(double leg1, double leg2) : a(leg1), b(leg2) {}

    double area() const override { return 0.5 * a * b; }
    string getName() const override { return "Прямокутний трикутник"; }
};

// Похідний клас: Трапеція
class MyTrapezoid : public IShape {
private:
    double a, b, h;
public:
    MyTrapezoid(double base1, double base2, double height) : a(base1), b(base2), h(height) {}

    // Формула: S = (a + b) * h / 2
    double area() const override { return ((a + b) * h) / 2.0; }
    string getName() const override { return "Трапеція"; }
};
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;

    virtual void show() const {
        cout << "Shape area: " << area() << "\n";
    }

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double radius) : radius(radius) {}

    double area() const override {
        return 3.14159 * radius * radius;
    }

    void show() const override {
        cout << "Circle area: " << area() << "\n";
    }
};

class Rectangle : public Shape {
protected:
    double width, height;

public:
    Rectangle(double width, double height) : width(width), height(height) {}

    double area() const override {
        return width * height;
    }

    void show() const override {
        cout << "Rectangle area: " << area() << "\n";
    }
};

class Square : public Rectangle {
public:
    Square(double side) : Rectangle(side, side) {}

    void show() const override {
        cout << "Square area: " << area() << "\n";
    }
};

int main() {
    Shape* shapes[] = { new Circle(5), new Rectangle(4, 6), new Square(3) };

    for (Shape* s : shapes) {
        s->show();
        delete s;
    }

    return 0;
}

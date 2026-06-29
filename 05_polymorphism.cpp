// Polymorphism: same function name, different behavior depending on the object
// "virtual" keyword allows child classes to override parent methods

#include <iostream>
using namespace std;

class Shape {
public:
    string color;

    Shape(string c) {
        color = c;
    }

    // virtual means child classes can override this
    virtual void draw() {
        cout << "Drawing a shape in " << color << endl;
    }

    virtual double area() {
        return 0;
    }
};

class Circle : public Shape {
public:
    double radius;

    Circle(string c, double r) : Shape(c) {
        radius = r;
    }

    // Override parent's draw()
    void draw() override {
        cout << "Drawing a " << color << " Circle with radius " << radius << endl;
    }

    double area() override {
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape {
public:
    double width, height;

    Rectangle(string c, double w, double h) : Shape(c) {
        width = w;
        height = h;
    }

    void draw() override {
        cout << "Drawing a " << color << " Rectangle " << width << "x" << height << endl;
    }

    double area() override {
        return width * height;
    }
};

class Triangle : public Shape {
public:
    double base, height;

    Triangle(string c, double b, double h) : Shape(c) {
        base = b;
        height = h;
    }

    void draw() override {
        cout << "Drawing a " << color << " Triangle (base=" << base << ", h=" << height << ")" << endl;
    }

    double area() override {
        return 0.5 * base * height;
    }
};

int main() {
    // Polymorphism: one pointer type, different objects
    Shape* shapes[3];
    shapes[0] = new Circle("Red", 5.0);
    shapes[1] = new Rectangle("Blue", 4.0, 6.0);
    shapes[2] = new Triangle("Green", 3.0, 8.0);

    cout << "--- Drawing all shapes ---" << endl;
    for (int i = 0; i < 3; i++) {
        shapes[i]->draw();
        cout << "Area: " << shapes[i]->area() << endl;
        cout << endl;
    }

    // Clean up memory
    for (int i = 0; i < 3; i++) {
        delete shapes[i];
    }

    system("pause");
    return 0;
}

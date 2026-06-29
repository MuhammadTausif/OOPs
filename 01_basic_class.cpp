// A class is a blueprint for creating objects
// It groups related data (attributes) and functions (methods) together

#include <iostream>
using namespace std;

class Car {
public:
    // Attributes (data)
    string brand;
    string color;
    int speed;

    // Method (function inside a class)
    void showInfo() {
        cout << "Brand: " << brand << endl;
        cout << "Color: " << color << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }

    void accelerate(int amount) {
        speed += amount;
        cout << brand << " accelerated! New speed: " << speed << " km/h" << endl;
    }
};

int main() {
    // Creating objects from the class (blueprint)
    Car car1;
    car1.brand = "Toyota";
    car1.color = "Red";
    car1.speed = 0;

    Car car2;
    car2.brand = "Honda";
    car2.color = "Blue";
    car2.speed = 0;

    car1.showInfo();
    cout << "---" << endl;
    car1.accelerate(60);
    car1.accelerate(40);

    cout << "---" << endl;
    car2.showInfo();

    system("pause");
    return 0;
}

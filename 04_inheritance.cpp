// Inheritance: a child class gets all attributes and methods of the parent class
// Use it to avoid repeating code

#include <iostream>
using namespace std;

// Parent class (Base class)
class Animal {
public:
    string name;
    int age;

    Animal(string n, int a) {
        name = n;
        age = a;
    }

    void breathe() {
        cout << name << " is breathing." << endl;
    }

    void showInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// Child class (Derived class) — inherits from Animal
class Dog : public Animal {
public:
    string breed;

    // Child constructor calls parent constructor using : Animal(n, a)
    Dog(string n, int a, string b) : Animal(n, a) {
        breed = b;
    }

    void bark() {
        cout << name << " says: Woof! Woof!" << endl;
    }

    void fetch() {
        cout << name << " fetched the ball!" << endl;
    }
};

// Another child class
class Cat : public Animal {
public:
    bool isIndoor;

    Cat(string n, int a, bool indoor) : Animal(n, a) {
        isIndoor = indoor;
    }

    void meow() {
        cout << name << " says: Meow!" << endl;
    }

    void showType() {
        string type = isIndoor ? "Indoor" : "Outdoor";
        cout << name << " is an " << type << " cat." << endl;
    }
};

int main() {
    Dog dog1("Bruno", 3, "German Shepherd");
    Cat cat1("Whiskers", 2, true);

    cout << "--- Dog ---" << endl;
    dog1.showInfo();   // inherited from Animal
    dog1.breathe();    // inherited from Animal
    dog1.bark();       // Dog's own method
    dog1.fetch();

    cout << "\n--- Cat ---" << endl;
    cat1.showInfo();   // inherited from Animal
    cat1.breathe();    // inherited from Animal
    cat1.meow();       // Cat's own method
    cat1.showType();

    system("pause");
    return 0;
}

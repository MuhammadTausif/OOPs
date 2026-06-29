// Constructor: automatically called when object is created
// Destructor:  automatically called when object is destroyed

#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;
    int rollNumber;

    // Default constructor (no parameters)
    Student() {
        name = "Unknown";
        age = 0;
        rollNumber = 0;
        cout << "Student object created (default)" << endl;
    }

    // Parameterized constructor
    Student(string n, int a, int r) {
        name = n;
        age = a;
        rollNumber = r;
        cout << "Student created: " << name << endl;
    }

    // Destructor (same name as class, with ~ prefix)
    ~Student() {
        cout << "Student destroyed: " << name << endl;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << ", Roll#: " << rollNumber << endl;
    }
};

int main() {
    cout << "--- Creating students ---" << endl;

    Student s1;                          // uses default constructor
    Student s2("Ali", 20, 101);          // uses parameterized constructor
    Student s3("Sara", 19, 102);

    cout << "\n--- Student Info ---" << endl;
    s1.display();
    s2.display();
    s3.display();

    cout << "\n--- Program ending, destructors run ---" << endl;
    // destructors are called automatically here
    system("pause");
    return 0;
}

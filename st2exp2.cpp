
#include <iostream>
using namespace std;
class Vehicle {
public:
    void showVehicle() {
        cout << "This is a Vehicle" << endl;
    }
};

class Car : public Vehicle {
public:
    void showCar() {
        cout << "This is a Car" << endl;
    }
};
class Person {
public:
    void showPerson() {
        cout << "This is a Person" << endl;
    }
};

class Student : public Person {
public:
    void showStudent() {
        cout << "This is a Student" << endl;
    }
};

class Result : public Student {
public:
    void showResult() {
        cout << "Student Result: Pass" << endl;
    }
};

int main() {
    cout << "Single Inheritance:" << endl;

    Car c;
    c.showVehicle();
    c.showCar();

    cout << "\nMultilevel Inheritance:" << endl;

    Result r;
    r.showPerson();
    r.showStudent();
    r.showResult();

    return 0;
}

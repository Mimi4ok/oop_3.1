#pragma once
#include <iostream>
#include <string>
using namespace std;

class Car
{
private:
    string brand;
    int cylinders;
    int power;

public:
    Car(const string b, int c, int p);
    Car(const Car& other);
    ~Car() {}

    // getters/setters
    string getBrand() const { return brand; }
    int getCylinders() const { return cylinders; }
    int getPower() const { return power; }

    void setBrand(const string b);
    void setCylinders(int c);
    void setPower(int p);
    void changePower(int newPower);

    // методи
    void Read();          // для вводу з консолі
    void display() const; // вивід
    void Init(const string b, int c, int p); // новий метод Init

    operator string() const;

    friend ostream& operator<<(ostream& out, const Car& c);
};
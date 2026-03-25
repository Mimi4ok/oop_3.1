#pragma once
#include "Car.h"

class Lorry : public Car
{
private:
    double capacity;

public:
    Lorry(const string b, int c, int p, double cap);
    Lorry(const Lorry& other);
    ~Lorry() {}

    double getCapacity() const { return capacity; }
    void setCapacity(double cap);
    void changeCapacity(double cap);
    void changeBrand(const string b);

    void Read();          // для вводу з консолі
    void display() const; // вивід
    void Init(const string b, int c, int p, double cap); // новий Init

    operator string() const;
};
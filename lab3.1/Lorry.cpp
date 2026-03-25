#include "Lorry.h"
#include <sstream>
#include <cstdlib>

Lorry::Lorry(const string b, int c, int p, double cap) : Car(b, c, p)
{
    setCapacity(cap);
}

Lorry::Lorry(const Lorry& other) : Car(other)
{
    capacity = other.capacity;
}

void Lorry::setCapacity(double cap)
{
    if (cap <= 0) { cout << "Error: capacity must be > 0!\n"; exit(1); }
    capacity = cap;
}

void Lorry::changeCapacity(double cap)
{
    setCapacity(cap);
}

void Lorry::changeBrand(const string b)
{
    setBrand(b);
}

void Lorry::Init(const string b, int c, int p, double cap)
{
    // викликаємо Car::Init і сетер capacity
    Car::Init(b, c, p);
    setCapacity(cap);
}

Lorry::operator string() const
{
    stringstream ss;
    ss << (string)(Car)(*this) << ", Capacity: " << capacity;
    return ss.str();
}

void Lorry::Read()
{
    string b;
    int cyl, p;
    double cap;
    cout << "Enter Lorry data:\n";
    cout << "Brand: "; cin >> b;
    cout << "Cylinders: "; cin >> cyl;
    cout << "Power: "; cin >> p;
    cout << "Capacity: "; cin >> cap;

    Init(b, cyl, p, cap); // використовуємо Init
}

void Lorry::display() const
{
    cout << "[Lorry] " << (string)(*this) << endl;
}
#include "Car.h"
#include <sstream>
#include <cstdlib>

Car::Car(const string b, int c, int p)
{
    setBrand(b);
    setCylinders(c);
    setPower(p);
}

Car::Car(const Car& other)
{
    brand = other.brand;
    cylinders = other.cylinders;
    power = other.power;
}

void Car::setBrand(const string b)
{
    if (b.empty()) { cout << "Error: brand cannot be empty!\n"; exit(1); }
    brand = b;
}

void Car::setCylinders(int c)
{
    if (c <= 0) { cout << "Error: cylinders must be > 0!\n"; exit(1); }
    cylinders = c;
}

void Car::setPower(int p)
{
    if (p <= 0) { cout << "Error: power must be > 0!\n"; exit(1); }
    power = p;
}

void Car::changePower(int newPower)
{
    setPower(newPower);
}

void Car::Init(const string b, int c, int p)
{
    // виклик сетерів для ініціалізації
    setBrand(b);
    setCylinders(c);
    setPower(p);
}

Car::operator string() const
{
    stringstream ss;
    ss << "Brand: " << brand << ", Cylinders: " << cylinders << ", Power: " << power;
    return ss.str();
}

void Car::Read()
{
    string b;
    int c, p;
    cout << "Enter Car data:\n";
    cout << "Brand: "; cin >> b;
    cout << "Cylinders: "; cin >> c;
    cout << "Power: "; cin >> p;

    Init(b, c, p); // використовуємо Init
}

void Car::display() const
{
    cout << "[Car] " << (string)(*this) << endl;
}

ostream& operator<<(ostream& out, const Car& c)
{
    return out << (string)c;
}
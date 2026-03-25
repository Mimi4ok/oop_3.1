#include "Lorry.h"
#include <iostream>
using namespace std;

// Функція, яка приймає і повертає об’єкт Car (демонстрація підстановки)
Car processCar(Car c)
{
    cout << "\n[processCar] Processing car...\n";
    c.display();
    return c;
}

int main()
{
    cout << "=== Demo: Cars ===\n";

    // Створення окремих об'єктів
    Car car1("BMW", 6, 250);
    car1.display();

    Car car2("Audi", 4, 180);
    car2.display();

    // Використання Init
    car2.Init("Audi", 4, 200);
    cout << "\nAfter Init change:\n";
    car2.display();

    // Read() для car3
    Car car3("Temp", 1, 1);
    car3.Read();
    cout << "Car entered:\n";
    car3.display();

    // Масив Car через звичайний C-style масив
    Car cars[3] = { car1, car2, car3 };
    cout << "\n=== Car array ===\n";
    for (int i = 0; i < 3; i++)
        cars[i].display();

    // Зміна потужності car1
    car1.changePower(300);
    cout << "\nAfter changing car1 power:\n";
    car1.display();

    cout << "\n=== Demo: Lorries ===\n";

    Lorry lorry1("Volvo", 8, 400, 12.5);
    lorry1.display();

    Lorry lorry2("MAN", 6, 350, 10);
    lorry2.display();

    // Init для lorry2
    lorry2.Init("MAN", 6, 360, 11);
    cout << "\nAfter Init change:\n";
    lorry2.display();

    // Read() для lorry3
    Lorry lorry3("Temp", 1, 1, 1);
    lorry3.Read();
    cout << "Lorry entered:\n";
    lorry3.display();

    // Масив Lorry через C-style масив
    Lorry lorries[3] = { lorry1, lorry2, lorry3 };
    cout << "\n=== Lorry array ===\n";
    for (int i = 0; i < 3; i++)
        lorries[i].display();

    // Зміна марки та вантажопідйомності lorry1
    lorry1.changeBrand("Scania");
    lorry1.changeCapacity(15);
    cout << "\nAfter changing lorry1 brand and capacity:\n";
    lorry1.display();

    // Підстановка Lorry як Car
    Car result = processCar(lorry1);
    cout << "Result of processCar:\n";
    result.display();

    return 0;
}
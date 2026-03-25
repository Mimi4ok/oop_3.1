#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.1/Lorry.h"
#include "../lab3.1/Lorry.cpp"
#include "../lab3.1/Car.h"
#include "../lab3.1/Car.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestProject
{
    TEST_CLASS(UnitTestLorry)
    {
    public:

        TEST_METHOD(TestChangeCapacity)
        {
            Lorry l("Temp", 6, 300, 1000);
            l.changeCapacity(5000);

            Assert::AreEqual(5000.0, l.getCapacity(), 0.001);
        }

        TEST_METHOD(TestChangeBrand)
        {
            Lorry l("Temp", 6, 300, 1000);
            l.changeBrand("Volvo");

            Assert::AreEqual(string("Volvo"), l.getBrand());
        }

        TEST_METHOD(TestOperatorString)
        {
            Lorry l("BMW", 8, 400, 3000);

            string result = (string)l;


            Assert::IsTrue(result.find("BMW") != string::npos);
            Assert::IsTrue(result.find("8") != string::npos);
            Assert::IsTrue(result.find("400") != string::npos);
            Assert::IsTrue(result.find("3000") != string::npos);
        }

        TEST_METHOD(TestMultipleChanges)
        {
            Lorry l("Temp", 6, 300, 1000);

            l.changeBrand("MAN");
            l.changeCapacity(7000);
            l.changePower(450);

            Assert::AreEqual(string("MAN"), l.getBrand());
            Assert::AreEqual(7000.0, l.getCapacity(), 0.001);
            Assert::AreEqual(450, l.getPower());
        }

        TEST_METHOD(TestPolymorphismAsCar)
        {
            Lorry l("Scania", 8, 500, 12000);
            Car c = l;

            Assert::AreEqual(string("Scania"), c.getBrand());
            Assert::AreEqual(8, c.getCylinders());
            Assert::AreEqual(500, c.getPower());
        }
    };
}
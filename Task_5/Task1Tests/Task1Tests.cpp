
#include "pch.h"
#include "CppUnitTest.h"
#include "../Task1/Calculations.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Task1Tests
{
    TEST_CLASS(CalculationsTests)
    {
    public:

        // 1. Проверка корректного вычисления R
        TEST_METHOD(TestCalculateR)
        {
            float result = calculateR(3, 2);
            Assert::AreEqual(0.841069f, result, 0.0001f);
        }

        // 2. Проверка деления на ноль
        TEST_METHOD(TestCalculateRZero)
        {
            Assert::ExpectException<std::invalid_argument>([] {
                calculateR(0, 2);
                });
        }

        // 3. Проверка недопустимого аргумента acos
        TEST_METHOD(TestCalculateRInvalid)
        {
            Assert::ExpectException<std::invalid_argument>([] {
                calculateR(1, 2);
                });
        }

        // 4. Проверка вычисления S
        TEST_METHOD(TestCalculateS)
        {
            float result = calculateS(3, 2);
            Assert::AreEqual(1.847223f, result, 0.0001f);
        }

        // 5. Проверка поиска максимального значения
        TEST_METHOD(TestCalculateMax)
        {
            Assert::AreEqual(5.0f, calculateMax(2, 5));
            Assert::AreEqual(7.0f, calculateMax(7, 3));
        }

        // 6. Проверка граничного значения R = 0
        TEST_METHOD(TestCalculateRBoundaryPositive)
        {
            Assert::AreEqual(0.0f, calculateR(1, 1), 0.0001f);
        }

        // 7. Проверка граничного значения R = pi
        TEST_METHOD(TestCalculateRBoundaryNegative)
        {
            const float pi = 3.14159f;
            Assert::AreEqual(pi, calculateR(1, -1), 0.0001f);
        }

        // 8. Проверка недопустимого отрицательного отношения
        TEST_METHOD(TestCalculateRInvalidNegative)
        {
            Assert::ExpectException<std::invalid_argument>([] {
                calculateR(1, -2);
                });
        }

        // 9. Проверка отрицательного значения под кубическим корнем
        TEST_METHOD(TestCalculateSNegative)
        {
            float result = calculateS(0, -8);
            Assert::AreEqual(-1.929183f, result, 0.0001f);
        }

        // 10. Проверка нулевого значения под кубическим корнем
        TEST_METHOD(TestCalculateSZero)
        {
            float result = calculateS(0, 0);
            Assert::AreEqual(1.0f, result, 0.0001f);
        }

        // 11. Проверка равенства аргументов при поиске максимума
        TEST_METHOD(TestCalculateMaxEqual)
        {
            Assert::AreEqual(5.0f, calculateMax(5, 5));
        }

    };
}

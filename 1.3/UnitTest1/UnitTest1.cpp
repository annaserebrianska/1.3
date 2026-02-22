#include "pch.h"
#include "CppUnitTest.h"
#include "../1.3/LongLong.h"
#include "../1.3/LongLong.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLongLong
{
    TEST_CLASS(UnitTestLongLong)
    {
    public:

        // ===== Перевірка SetValue та GetValue =====
        TEST_METHOD(TestSetAndGetValue)
        {
            LongLong a;
            a.SetValue(100);

            Assert::AreEqual((unsigned long long)100, a.GetValue());
        }

        // ===== Перевірка віднімання =====
        TEST_METHOD(TestSubtraction)
        {
            LongLong a, b;
            a.SetValue(200);
            b.SetValue(50);

            LongLong result = a - b;

            Assert::AreEqual((unsigned long long)150, result.GetValue());
        }

        // ===== Перевірка ділення =====
        TEST_METHOD(TestDivision)
        {
            LongLong a, b;
            a.SetValue(100);
            b.SetValue(5);

            LongLong result = a / b;

            Assert::AreEqual((unsigned long long)20, result.GetValue());
        }

        // ===== Перевірка ділення на нуль =====
        TEST_METHOD(TestDivisionByZero)
        {
            LongLong a, b;
            a.SetValue(100);
            b.SetValue(0);

            LongLong result = a / b;

            Assert::AreEqual((unsigned long long)0, result.GetValue());
        }

        // ===== Перевірка порівняння =====
        TEST_METHOD(TestComparison)
        {
            LongLong a, b;
            a.SetValue(100);
            b.SetValue(200);

            Assert::IsTrue(a <= b);
            Assert::IsFalse(a == b);
            Assert::IsTrue(a != b);
        }
    };
}
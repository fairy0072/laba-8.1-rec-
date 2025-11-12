#include "pch.h"
#include "CppUnitTest.h"
// Вам потрібно включити той файл, де знаходиться ваш код (наприклад, laba 8.1(it).cpp)
// Або скопіювати весь код функцій у цей файл тесту, що не рекомендується.

#include "../laba 8.1(rec).cpp"
// Примітка: Припускаємо, що вищезазначений файл містить усі функції: MarkLetters, HasAllWhileLetters, ReplaceWhileRec

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestRecFunctions
{
    TEST_CLASS(UnitTestRecFunctions)
    {
    public:

        // =======================================================
        // Тест 1: Перевірка HasAllWhileLetters (Рекурсивна версія)
        // =======================================================
        TEST_METHOD(TestHasAllWhileLetters_Rec)
        {
            // Кейс 1: Повинен пройти
            Assert::IsTrue(HasAllWhileLetters("whole thing is fine"),
                L"Тест 1.1 провалено: Рядок містить w, h, i, l, e.");

            // Кейс 2: Повинен провалитися (не вистачає 'l')
            Assert::IsFalse(HasAllWhileLetters("whie"),
                L"Тест 1.2 провалено: Не вистачає 'l'.");

            // Кейс 3: Перевірка на великі літери (ваша функція чутлива до регістру!)
            Assert::IsFalse(HasAllWhileLetters("WHILE"),
                L"Тест 1.3 провалено: Має бути чутливим до регістру.");
        }

        // =======================================================
        // Тест 2: Перевірка ReplaceWhileRec (Рекурсивна версія)
        // =======================================================
        TEST_METHOD(TestReplaceWhile_Rec)
        {
            // У новій рекурсивній версії ми повинні створювати буфер для результату.

            // Кейс A: Один раз "while"
            char strA[] = "start while end";
            char resultA[50] = { 0 }; // Буфер для результату
            const char expectedA[] = "start ** end";

            ReplaceWhileRec(strA, resultA);
            Assert::AreEqual(expectedA, resultA, L"Тест 2.1: Одинарна заміна.");

            // Кейс B: Декілька разів "while"
            char strB[] = "while while while";
            char resultB[50] = { 0 };
            const char expectedB[] = "** ** **";

            ReplaceWhileRec(strB, resultB);
            Assert::AreEqual(expectedB, resultB, L"Тест 2.2: Кілька замін.");

            // Кейс C: Без "while"
            char strC[] = "just text";
            char resultC[50] = { 0 };
            const char expectedC[] = "just text";

            ReplaceWhileRec(strC, resultC);
            Assert::AreEqual(expectedC, resultC, L"Тест 2.3: Без замін.");

            // Кейс D: Часткове співпадіння
            char strD[] = "whi le";
            char resultD[50] = { 0 };
            const char expectedD[] = "whi le";

            ReplaceWhileRec(strD, resultD);
            Assert::AreEqual(expectedD, resultD, L"Тест 2.4: Часткове співпадіння.");
        }
    };
}
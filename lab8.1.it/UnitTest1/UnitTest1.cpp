#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8.1.it/lab8.1.it.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestIterative
{
    TEST_CLASS(UnitTestIterative)
    {
    public:

        TEST_METHOD(TestFindThirdComma)
        {
            char s[] = "a,b,c,d";
            Assert::AreEqual(5, FindThirdComma(s));
        }

        TEST_METHOD(TestChange)
        {
            char s[50] = "a,b,c";
            Change(s);
            Assert::AreEqual("a**b**c", s);
        }
    };
}
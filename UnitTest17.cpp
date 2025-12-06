#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 8.1 it/Lab 8.1 it.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest27
{
    TEST_CLASS(UnitTest17)
    {
    public:

        TEST_METHOD(TestCountWhile)
        {
            Assert::AreEqual(3, countWhile("while while while"));
            Assert::AreEqual(0, countWhile("no keyword here"));
            Assert::AreEqual(1, countWhile("awhileb"));
            Assert::AreEqual(3, countWhile("whilewhilewhile"));
        }

        TEST_METHOD(TestReplaceWhile)
        {
            Assert::AreEqual(string("*** *** ***"), replaceWhile("while while while"));
            Assert::AreEqual(string("no keyword here"), replaceWhile("no keyword here"));
            Assert::AreEqual(string("a***b"), replaceWhile("awhileb"));
            Assert::AreEqual(string("*********"), replaceWhile("whilewhilewhile"));
        }
    };
}

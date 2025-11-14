#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_5/Lab_05_5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab055
{
	TEST_CLASS(UnitTestLab055)
	{
	public:
		
		TEST_METHOD(TestGcd_StandardCase)
		{
			// ÍÑÄ(54, 24) = 6
			int num1 = 54;
			int num2 = 24;
			int expected = 6;
			int actual = f(num1, num2);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestGcd_Coprime)
		{
			// ÍÑÄ(17, 13) = 1
			int num1 = 17;
			int num2 = 13;
			int expected = 1;
			int actual = f(num1, num2);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestGcd_Multiple)
		{
			// ÍÑÄ(48, 12) = 12
			int num1 = 48;
			int num2 = 12;
			int expected = 12;
			int actual = f(num1, num2);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestGcd_OrderReversed)
		{
			// ÍÑÄ(12, 48) = 12 (ïåðåâ³ðêà, ÷è ïðàöþº, ÿêùî num1 < num2)
			int num1 = 12;
			int num2 = 48;
			int expected = 12;
			int actual = f(num1, num2);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestGcd_Identical)
		{
			// ÍÑÄ(20, 20) = 20
			int num1 = 20;
			int num2 = 20;
			int expected = 20;
			int actual = f(num1, num2);
			Assert::AreEqual(expected, actual);
		}
	};
}

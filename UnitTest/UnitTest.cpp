#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(Test1)
		{
			int n = 123;
			int depth = 0;
			double result = f(n, depth);
			Assert::AreEqual(6.0, result);
			Assert::AreEqual(3, depth);
		}
		TEST_METHOD(Test2)
		{
			int n = 1;
			int depth = 0;
			double result = f(n, depth);
			Assert::AreEqual(1.0, result);
			Assert::AreEqual(1, depth);
		}
		TEST_METHOD(Test3)
		{
			int n = 0;
			int depth = 0;
			double result = f(n, depth);
			Assert::AreEqual(0.0, result);
			Assert::AreEqual(0, depth);
		}
	};
}

#include "pch.h"
#include "CppUnitTest.h"
#include "../LR6.2-IT/LR6.2-IT.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestCalcSumIndices)
		{
			const int size = 5;
			int a[size] = { 10, -5, 20, 0, -5 };
			int expected = 3;
			int actual = Sum(a, size);

			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestMinIndex)
		{
			const int size = 4;
			int a[size] = { 5, 1, 8, 2 };
			int expected = 1;
			int actual = SearchMinIdx(a, size);
			Assert::AreEqual(expected, actual);
		}
	};
}
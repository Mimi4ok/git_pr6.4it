#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr6.4it/gitpr6.4it.cpp"	

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace ArrayTests
{
	TEST_CLASS(SumNegativeTests)
	{
	public:
		TEST_METHOD(Test_SumNegative)
		{
			double arr[] = { -2.5, 4.0, -1.5, 6.0, -3.0, 2.0 };
			int n = 6;

			double result = sumNegative(arr, n);

			Assert::AreEqual(-7.0, result, 1e-9);
		}
	};

	TEST_CLASS(ProductBetweenMinMaxTests)
	{
	public:
		TEST_METHOD(Test_ProductBetweenMinMax)
		{
			double arr[] = { -2.0, 6.5, -1.0, 3.0, -3.2, 2.0 };
			int n = 6;

			double result = productBetween(arr, n);

			Assert::AreEqual(-3.0, result);
		}
	};

	TEST_CLASS(SortEvenElementsTests)
	{
	public:
		TEST_METHOD(Test_SortEvenElements)
		{
			double arr[] = { -2.5, 4.0, -1.5, 6.0, -3.0, 2.0 };
			int n = 6;

			sortEven(arr, n);

			double expected[] = { -2.5, 2.0, -1.5, 4.0, -3.0, 6.0 };

			for (int i = 0; i < n; i++)
				Assert::AreEqual(expected[i], arr[i], 1e-9);
		}
	};
}

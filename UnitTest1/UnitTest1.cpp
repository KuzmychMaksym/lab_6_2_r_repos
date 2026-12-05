#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6_2_r/lab_6_2_r.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int n = 5;
			int a[n] = { 2, 9, 3, 8, 7 };

			int expectedIndex = 2;

			int minIndex = 1;

			int actualIndex = Min(a, n, 0, minIndex);
			Assert::AreEqual(expectedIndex, actualIndex);
		}

		TEST_METHOD(TestMethod2)
		{
			const int n = 5;
			int a[n] = { 2, 9, 3, 8, 7 };
			int i = 0;

			int expectedZnachenya =1;
			

			int actualZnachenya = IFirst(a, n, i);
			Assert::AreEqual(expectedZnachenya, actualZnachenya);
		}
		TEST_METHOD(TestMethod3) 
		{
			const int n = 5;
			int a[n] = { 2, 2, 2, 2, 2 };
			int i = 0;

			int expectedZnachenya = -1;


			int actualZnachenya = IFirst(a, n, i);
			Assert::AreEqual(expectedZnachenya, actualZnachenya);
		}
	};
}

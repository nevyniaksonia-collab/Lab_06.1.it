#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.1.it/Lab_06.1.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest7
{
	TEST_CLASS(UnitTest7)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int arr[6] = { 4,5,6,7,8,9 };
			Assert::AreEqual(32, sum(arr, 6));
			Assert::AreEqual(5, count(arr, 6));
		}
		TEST_METHOD(TestMethod2)
		{
			int arr[7] = { 5,6,7,9,10,11,12 };
			int exp[7] = { 0,6,7,0,10,11,12 };
			updateArray(arr, 7);
			for (int i = 0; i < 7; i++)
				Assert::AreEqual(exp[i], arr[i]);
		}
	};
}

	
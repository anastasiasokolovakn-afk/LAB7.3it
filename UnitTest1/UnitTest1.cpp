#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB7.3it/LAB7.3it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestSumColumnsWithoutNegative)
        {
            int rows = 3, cols = 3;
            int** a = new int* [rows];
            for (int i = 0; i < rows; i++)
                a[i] = new int[cols];

            int testArray[3][3] = {
                {1, -2, 3},
                {4, 5, -6},
                {7, 8, 9}
            };

            for (int i = 0; i < rows; i++)
                for (int j = 0; j < cols; j++)
                    a[i][j] = testArray[i][j];

            int expected = 1 + 4 + 7; 

            int result = SumColumnsWithoutNegative(a, rows, cols);
            Assert::AreEqual(expected, result);

            for (int i = 0; i < rows; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(TestMinDiagonalAbsSum_Secondary)
        {
            int rows = 3, cols = 3;
            int** a = new int* [rows];
            for (int i = 0; i < rows; i++)
                a[i] = new int[cols];

            int testArray[3][3] = {
                {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9}
            };

            for (int i = 0; i < rows; i++)
                for (int j = 0; j < cols; j++)
                    a[i][j] = testArray[i][j];

            int minSum = 0;
            MinDiagonalAbsSum(a, rows, cols, minSum);
            Assert::AreEqual(1, minSum);

            for (int i = 0; i < rows; i++)
                delete[] a[i];
            delete[] a;
        }
    };

}

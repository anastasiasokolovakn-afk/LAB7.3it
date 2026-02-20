#include <iostream> 
#include <iomanip> 
#include <time.h> 
using namespace std;

void Create(int** a, const int rowCount, const int colCount, const int Low,
    const int High);
void Input(int** a, const int rowCount, const int colCount);
void Print(int** a, const int rowCount, const int colCount);
int SumColumnsWithoutNegative(int** a, const int rowCount, const int colCount);
void MinDiagonalAbsSum(int** a, const int rowCount, const int colCount, int& minSum);

int main()
{
    srand((unsigned)time(NULL));

    int Low = -10;
    int High = 35;

    int rowCount, colCount;

    cout << "rowCount = "; cin >> rowCount;
    cout << "colCount = "; cin >> colCount;

    int** a = new int* [rowCount];
    for (int i = 0; i < rowCount; i++)
        a[i] = new int[colCount];

    Create(a, rowCount, colCount, Low, High); 
    // Input(a, rowCount, colCount);

    Print(a, rowCount, colCount);

    int sum = SumColumnsWithoutNegative(a, rowCount, colCount);
    cout << "Sum of columns without negative: " << sum << endl;

    int minSum = 0;
    MinDiagonalAbsSum(a, rowCount, colCount, minSum);
    cout << "Min sum of diagonals parallel to secondary diagonal: " << minSum << endl;

    for (int i = 0; i < rowCount; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int rowCount, const int colCount, const int Low, const int High)
{
    for (int i = 0; i < rowCount; i++)
        for (int j = 0; j < colCount; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}

void Input(int** a, const int rowCount, const int colCount)
{
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
        cout << endl;
    }
}

void Print(int** a, const int rowCount, const int colCount)
{
    cout << endl;
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

int SumColumnsWithoutNegative(int** a, const int rowCount, const int colCount)
{
    int sum = 0;
    for (int j = 0; j < colCount; j++)
    {
        bool hasNegative = false;
        for (int i = 0; i < rowCount; i++)
        {
            if (a[i][j] < 0)
            {
                hasNegative = true;
                break;
            }
        }
        if (hasNegative == false)
        {
            for (int i = 0; i < rowCount; i++)
                sum += a[i][j];
        }
    }

    return sum;
}

void MinDiagonalAbsSum(int** a, const int rowCount, const int colCount, int& minSum)
{
    bool first = true; 

    for (int s = 0; s <= rowCount + colCount - 2; s++)
    {
        int currentSum = 0;
        for (int i = 0; i < rowCount; i++)
        {
            int j = s - i;
            if (j >= 0 && j < colCount)
                currentSum += abs(a[i][j]);
        }
        if (first || currentSum < minSum)
        {
            minSum = currentSum;
            first = false;
        }
    }
}
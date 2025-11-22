#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(const int* a, const int size);
int SearchMinIdx(const int* a, const int size);
int SearchMaxIdx(const int* a, const int size);
int Sum(const int* a, const int size);

int main()
{
    srand((unsigned)time(NULL));

    const int n = 10;
    int Low = -10;
    int High = 10;

    int* a = new int[n];

    Create(a, n, Low, High);
    cout << "Array:" << endl;
    Print(a, n);

    int sum = Sum(a, n);

    cout << "Sum: " << sum << endl;

    delete[] a;
    return 0;
}

void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
    {
        a[i] = Low + rand() % (High - Low + 1);
    }
}

void Print(const int* a, const int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << setw(4) << a[i];
    }
    cout << endl;
}

int SearchMinIdx(const int* a, const int size)
{
    int minIndex = 0;
    for (int i = 1; i < size; i++)
    {
        if (a[i] < a[minIndex])
        {
            minIndex = i;
        }
    }
    return minIndex;
}

int SearchMaxIdx(const int* a, const int size)
{
    int maxIndex = 0;
    for (int i = 1; i < size; i++)
    {
        if (a[i] > a[maxIndex])
        {
            maxIndex = i;
        }
    }
    return maxIndex;
}

int Sum(const int* a, const int size)
{
    return SearchMinIdx(a, size) + SearchMaxIdx(a, size);
}
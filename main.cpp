#include <iostream>
using namespace std;

int fibRecursive(int n)
{
    static int callCount = 0;
    callCount++;

    if (n == 1 || n == 2)
    {
        return 1;
    }

    int result = fibRecursive(n - 1) + fibRecursive(n - 2);

    if (n == 10)
    {
        cout << "Number of function calls: " << callCount << endl;
    }

    return result;
}

int fibIterative(int n)
{
    if (n == 1 || n == 2)
    {
        return 1;
    }

    int prev2 = 1;
    int prev1 = 1;
    int current;

    for (int i = 3; i <= n; i++)
    {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }

    return current;
}

int main()
{
    int n = 10;

    cout << "Fibonacci(" << n << ") = " << fibRecursive(n) << endl;
    cout << "Fibonacci(" << n << ") = " << fibIterative(n) << endl;

    return 0;
}

// Reflection Question Answers:
// 1. Function Gets called 109 times
//
// 2. The recursive algorithm is inefficient
//
// because it performs a large number of redundant
// calculations. Each call to fibRecursive(n)
// results in two additional calls to fibRecursive(n - 1)
// and fibRecursive(n - 2), leading to an exponential
// growth in the number of function calls as n increases.
//
// 3. The loop runs from i = 3 through i = 10, which gives
// us 8 iterations.
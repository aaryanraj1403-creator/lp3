#include <iostream>
using namespace std;

int stepCount = 0; // global variable to count steps

// Recursive Fibonacci function with step counter
int fibRecursive(int n) {
    stepCount++;
    if (n == 0 || n == 1)
        return n;
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

// Iterative (Dynamic Programming) Fibonacci with step counter
int fibIterative(int n) {
    stepCount = 0;
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    int a = 0, b = 1, c;
    stepCount = 2; // initializing a and b

    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
        stepCount++; // each loop iteration counts as one step
    }

    return b;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Recursive method
    stepCount = 0;
    int resultRec = fibRecursive(n);
    cout << "\n[Fibonacci using Recursion]\n";
    cout << "F(" << n << ") = " << resultRec << endl;
    cout << "Step count (Recursive): " << stepCount << endl;

    // Iterative method
    int resultIter = fibIterative(n);
    cout << "\n[Fibonacci using Iteration]\n";
    cout << "F(" << n << ") = " << resultIter << endl;
    cout << "Step count (Iterative): " << stepCount << endl;

    return 0;
}

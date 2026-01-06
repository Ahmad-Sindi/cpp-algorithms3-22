#include <iostream>
using namespace std;

/*
 * Algorithm Challenge & Problem Solving Level 3 - Challenge #22 Fibonacci Series Using Recursion
 *
 * This program prints the Fibonacci sequence using a recursive approach.
 *
 * Instead of looping, the function calls itself while passing the previous two Fibonacci values forward through each recursive call.
 *
 * Engineering Concept:
 * - Understanding recursion as a controlled call stack
 * - Tracking state through function parameters
 * - Comparing recursive vs iterative design trade-offs
 */

void PrintFibonacciUsingRecursion(short Number, int Prev1, int Prev2)
{
    int Fibo = 0;

    // Base condition: stop recursion when Number reaches zero
    if (Number > 0)
    {
        // Calculate the next Fibonacci number
        Fibo = Prev1 + Prev2;

        // Print current Fibonacci value
        cout << Fibo << "  ";

        // Move forward in the sequence
        Prev1 = Prev2;
        Prev2 = Fibo;

        // Recursive call with reduced counter
        PrintFibonacciUsingRecursion(Number - 1, Prev1, Prev2);
    }
}

int main()
{
    // Print first 10 Fibonacci numbers using recursion
    // Initial values: Prev1 = 0, Prev2 = 1
    PrintFibonacciUsingRecursion(10, 0, 1);

    return 0;
}

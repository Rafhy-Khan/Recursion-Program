Recursive Sum of Natural Numbers in C++
Description

This is a simple C++ program that calculates the sum of the first n natural numbers using a recursive function. The program demonstrates the use of recursion, a fundamental concept in programming, where a function calls itself to solve smaller instances of the same problem.

Features

Accepts user input for the number n.

Calculates the sum of the first n natural numbers recursively.

Prints the result in a clear and user-friendly format.

Demonstrates basic C++ syntax, recursion, and function usage.

How It Works

The program defines a recursive function sum(int n):

Base Case: If n is 0, the function returns 0.

Recursive Case: Returns n + sum(n-1).

In the main() function:

The user is prompted to enter a positive integer.

The sum() function is called with the entered number.

The result is displayed to the user.

Example

Input:

Enter the value: 5


Output:

Sum of 5 natural numbers: 15

Code
#include<iostream>
using namespace std;

// Creating recursive sum function
int sum(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return n + sum(n - 1);
}

int main()
{
    int a;
    cout << "Enter the value: ";
    cin >> a;

    int results;
    results = sum(a); // Function calling

    cout << "Sum of " << a << " natural numbers: " << results << endl;
    return 0;
}

Requirements

C++ Compiler (GCC, MinGW, or any modern IDE like VS Code, Code::Blocks)

Basic knowledge of compiling and running C++ programs

How to Run

Copy the code into a file, e.g., recursive_sum.cpp.

Open terminal/command prompt and navigate to the file location.

Compile the program:

g++ recursive_sum.cpp -o recursive_sum


Run the executable:

./recursive_sum   // On Linux/Mac
recursive_sum.exe // On Windows


Enter a positive integer to see the sum of natural numbers.

Key Concepts Demonstrated

Recursion: Function calling itself to solve smaller sub-problems.

Function Definition and Calling.

Input and Output in C++.

Conditional Statements (Base Case in recursion).

Author

Your Name – Abdul Rafhy
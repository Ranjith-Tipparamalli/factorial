Factorial Calculator in C++:
📌 Description:

This program calculates the factorial of a given number using an iterative approach in C++.
The factorial of a number n is defined as:

n! = n × (n−1) × (n−2) × ... × 1


For example:

5! = 5 × 4 × 3 × 2 × 1 = 120

0! = 1

🧠 How the Program Works

The user is prompted to enter an integer value.

A variable fact is initialized to 1.

A for loop runs from 1 to n.

Each iteration multiplies the current value of fact by the loop counter.

The final value stored in fact is printed as the factorial.

💻 Source Code
#include<iostream>
using namespace std;

int main() {
    int fact = 1;
    int n;
    cout << "Enter a number: \n";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    cout << "The factorial of the given number is: \n" << fact << endl;
    return 0;
}

▶️ Sample Input
Enter a number:
5

✅ Sample Output
The factorial of the given number is:
120

⚙️ Requirements

C++ Compiler (GCC / MinGW / Turbo C++)

Basic knowledge of loops and variables

📝 Notes

This program works correctly for small positive integers.

For very large values of n, integer overflow may occur.

Time Complexity: O(n)

Space Complexity: O(1)
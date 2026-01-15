#include<iostream>
using namespace std;

int main() { // Execution starting point.

    int fact = 1; // When using multiplication, it is best way to initialize it with '1'.
    int n; // Variable to store input.

    cout << "Enter a number: "; // Asking user to give a number.
    cin >> n;// Storing it in 'n'.

    for(int i = 1; i <= n; i++) // Using for loop for iterating the process.
    {
        fact *= i; // updates the fact variable. i.e, fact = fact * i.    e.g: fact = 1 * 1.
    }

    cout << "The factorial of the given number is: \n" << fact << endl;
    return 0;
}
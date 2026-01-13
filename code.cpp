#include<iostream>
using namespace std;

int main() {
    int fact = 1;
    int n;
    cout << "Enter a number: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    cout << "The factorial of the given number is: \n" << fact << endl;
    return 0;
}
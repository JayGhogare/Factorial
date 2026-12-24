#include <iostream>

using namespace std;

 

long long factorial(int n) {

    long long fact = 1;

    for (int i = 1; i <= n; i++)

        fact *= i;

    return fact;

}

 

int main() {

    int n;

    cout << "Enter a number (0-20): ";

    cin >> n;

 

    if (n < 0 || n > 20) {

        cout << "Enter a number from 0 to 20.";

        return 0;

    }

 

    cout << "Factorial = " << factorial(n);

    return 0;

}

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a positive integer: ";

    if (!(cin >> n)) {
        cout << "Invalid input. Please enter a number.\n";
        return 1;
    }

    if (n <= 1) {
        cout << n << " is not a prime number.\n";
        return 0;
    }

    bool isPrime = true;

    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime) {
        cout << n << " is a prime number.\n";
    } else {
        cout << n << " is not a prime number.\n";
    }

    return 0;
}

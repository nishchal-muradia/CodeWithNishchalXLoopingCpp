#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 9: Check whether the given number is a prime number.
    int number = 31;
    bool prime = number > 1;

    for (int divisor = 2; divisor * divisor <= number; divisor++) {
        if (number % divisor == 0) {
            prime = false;
            break;
        }
    }

    if (prime) {
        cout << number << " is prime." << endl;
    } else {
        cout << number << " is not prime." << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We check divisibility using possible divisors starting from 2.
 * The loop only needs to test divisors up to the square root of the number.
 * If no divisor divides the number exactly, the number is treated as prime.
 */

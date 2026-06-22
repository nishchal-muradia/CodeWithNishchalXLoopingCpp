#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 18: Check whether the given number is a prime number.
    int number = 29;
    bool prime = number > 1;
    int divisor = 2;

    while (divisor * divisor <= number) {
        if (number % divisor == 0) {
            prime = false;
            break;
        }
        divisor++;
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

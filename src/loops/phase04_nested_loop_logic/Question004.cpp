#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 4: Print all prime numbers up to n using nested loop checking.
    int n = 50;

    for (int number = 2; number <= n; number++) {
        bool prime = true;
        for (int divisor = 2; divisor * divisor <= number; divisor++) {
            if (number % divisor == 0) {
                prime = false;
                break;
            }
        }

        if (prime) {
            cout << number << endl;
        }
    }
    return 0;
}

/*
 * Explanation:
 * We check divisibility using possible divisors starting from 2.
 * The loop only needs to test divisors up to the square root of the number.
 * If no divisor divides the number exactly, the number is treated as prime.
 */

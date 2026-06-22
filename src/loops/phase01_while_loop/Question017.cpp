#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 17: Print all prime numbers between 1 and 100.
    int number = 2;

    while (number <= 100) {
        bool prime = true;
        int divisor = 2;

        while (divisor * divisor <= number) {
            if (number % divisor == 0) {
                prime = false;
                break;
            }
            divisor++;
        }

        if (prime) {
            cout << number << endl;
        }
        number++;
    }
    return 0;
}

/*
 * Explanation:
 * We check divisibility using possible divisors starting from 2.
 * The loop only needs to test divisors up to the square root of the number.
 * If no divisor divides the number exactly, the number is treated as prime.
 */

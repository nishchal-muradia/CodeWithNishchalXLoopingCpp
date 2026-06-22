#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 16: Check whether the given number is a Perfect number.
    int number = 28;
    int divisor = 1;
    int sum = 0;

    while (divisor <= number / 2) {
        if (number % divisor == 0) {
            sum += divisor;
        }
        divisor++;
    }

    if (sum == number) {
        cout << number << " is a Perfect number." << endl;
    } else {
        cout << number << " is not a Perfect number." << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We test possible factors of the number using a loop.
 * Every proper factor is added to a running sum.
 * If that sum becomes equal to the original number, the number is printed as a Perfect number.
 */

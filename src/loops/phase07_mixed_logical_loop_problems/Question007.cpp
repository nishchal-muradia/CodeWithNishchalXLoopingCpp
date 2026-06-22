#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 7: Find and print the sum of odd digits and the sum of even digits of the given number.
    int number = 1234567;
    int value = abs(number);
    int oddSum = 0;
    int evenSum = 0;

    do {
        int digit = value % 10;
        if (digit % 2 == 0) {
            evenSum += digit;
        } else {
            oddSum += digit;
        }
        value /= 10;
    } while (value > 0);

    cout << "Odd digit sum = " << oddSum << endl;
    cout << "Even digit sum = " << evenSum << endl;
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */

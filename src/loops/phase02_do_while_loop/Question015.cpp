#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 15: Calculate and print the sum of even digits and the sum of odd digits of the given number separately.
    int number = 456789;
    int value = abs(number);
    int evenSum = 0;
    int oddSum = 0;

    do {
        int digit = value % 10;
        if (digit % 2 == 0) {
            evenSum += digit;
        } else {
            oddSum += digit;
        }
        value /= 10;
    } while (value > 0);

    cout << "Even digit sum = " << evenSum << endl;
    cout << "Odd digit sum = " << oddSum << endl;
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */

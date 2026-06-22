#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 14: Find and print the sum of digits of the given number.
    int number = 9876;
    int value = abs(number);
    int sum = 0;

    while (value > 0) {
        sum += value % 10;
        value /= 10;
    }

    cout << "Sum of digits = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We take the last digit of the number using % 10 inside a loop.
 * That digit is added to a running sum.
 * The number is shortened using / 10 until every digit has been processed.
 */

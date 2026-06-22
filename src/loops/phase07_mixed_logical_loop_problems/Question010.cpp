#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int sumDigits(int number) {
    int value = abs(number);
    int sum = 0;

    do {
        sum += value % 10;
        value /= 10;
    } while (value > 0);

    return sum;
}

int main() {
    // Question 10: Find the number between 1 and n that has the maximum digit sum, and print that number along with its digit sum.
    int n = 200;
    int bestNumber = 1;
    int bestDigitSum = 1;

    for (int number = 1; number <= n; number++) {
        int digitSum = sumDigits(number);
        if (digitSum > bestDigitSum) {
            bestDigitSum = digitSum;
            bestNumber = number;
        }
    }

    cout << "Number = " << bestNumber << endl;
    cout << "Digit sum = " << bestDigitSum << endl;
    return 0;
}

/*
 * Explanation:
 * We take the last digit of the number using % 10 inside a loop.
 * That digit is added to a running sum.
 * The number is shortened using / 10 until every digit has been processed.
 */

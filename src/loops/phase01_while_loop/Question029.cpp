#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 29: Find the largest digit in the given number.
    int number = 58231;
    int value = abs(number);
    int largest = 0;

    do {
        int digit = value % 10;
        if (digit > largest) {
            largest = digit;
        }
        value /= 10;
    } while (value > 0);

    cout << "Largest digit = " << largest << endl;
    return 0;
}

/*
 * Explanation:
 * We scan the number one digit at a time from right to left.
 * Each digit is compared with the largest digit found so far.
 * After all digits are checked, the largest digit is printed.
 */

#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 28: Find the smallest digit in the given number.
    int number = 58231;
    int value = abs(number);
    int smallest = 9;

    do {
        int digit = value % 10;
        if (digit < smallest) {
            smallest = digit;
        }
        value /= 10;
    } while (value > 0);

    cout << "Smallest digit = " << smallest << endl;
    return 0;
}

/*
 * Explanation:
 * We scan the number one digit at a time from right to left.
 * Each digit is compared with the smallest digit found so far.
 * After all digits are checked, the smallest digit is printed.
 */

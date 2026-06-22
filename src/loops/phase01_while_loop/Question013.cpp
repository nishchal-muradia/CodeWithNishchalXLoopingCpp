#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 13: Check whether the given number is a palindrome.
    int number = 12321;
    int value = abs(number);
    int reversed = 0;

    while (value > 0) {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    }

    if (abs(number) == reversed) {
        cout << number << " is a palindrome." << endl;
    } else {
        cout << number << " is not a palindrome." << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We reverse the number by taking one digit at a time from the end.
 * After the reverse is ready, the code compares it with the original number.
 * If both values are equal, the number reads the same forward and backward, so it is a palindrome.
 */

#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 2: Print numbers from 10 down to 1 in reverse order.
    int number = 10;

    while (number >= 1) {
        cout << number << endl;
        number--;
    }
    return 0;
}

/*
 * Explanation:
 * We keep the original number in a variable and repeatedly take its last digit using % 10.
 * The reversed number is built by multiplying the current reverse by 10 and adding that digit.
 * After each step, the last digit is removed using / 10 until no digits are left.
 */

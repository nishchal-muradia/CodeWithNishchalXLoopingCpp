#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 6: Skip all odd numbers and print only the even numbers.
    for (int number = 1; number <= 20; number++) {
        if (number % 2 != 0) {
            continue;
        }
        cout << number << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */

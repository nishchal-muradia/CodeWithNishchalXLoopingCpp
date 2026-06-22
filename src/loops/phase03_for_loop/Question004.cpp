#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 4: Print all odd numbers between 1 and 100.
    for (int number = 1; number <= 100; number++) {
        if (number % 2 != 0) {
            cout << number << endl;
        }
    }
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is odd.
 * A value is odd when dividing by 2 does not leave remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */

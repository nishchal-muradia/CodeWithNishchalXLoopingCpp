#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 20: Find and print the sum of all even numbers from 1 up to n.
    int n = 20;
    int sum = 0;

    for (int number = 1; number <= n; number++) {
        if (number % 2 == 0) {
            sum += number;
        }
    }

    cout << "Even sum = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */

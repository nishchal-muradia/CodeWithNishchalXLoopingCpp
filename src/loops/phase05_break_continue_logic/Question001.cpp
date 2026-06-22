#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 1: Print numbers from 1 to 100, and stop the loop as soon as a number divisible by 17 is encountered.
    for (int number = 1; number <= 100; number++) {
        cout << number << endl;
        if (number % 17 == 0) {
            break;
        }
    }
    return 0;
}

/*
 * Explanation:
 * The loop starts processing values normally.
 * When the required stopping condition becomes true, the break statement exits the loop immediately.
 * This prevents the remaining unnecessary values from being processed.
 */

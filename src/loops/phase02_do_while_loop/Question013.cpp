#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 13: Keep taking numbers from the user until a negative number is entered, then count how many positive numbers were entered.
    int inputs[] = {3, 8, 0, 11, -2};
    int index = 0;
    int positiveCount = 0;
    int number;

    do {
        number = inputs[index];
        index++;

        if (number > 0) {
            positiveCount++;
        }
    } while (number >= 0);

    cout << "Positive numbers entered = " << positiveCount << endl;
    return 0;
}

/*
 * Explanation:
 * The code reads sample numbers one at a time in a loop.
 * It keeps processing values while they are not negative.
 * When a negative value appears, the loop stops and the final result is printed.
 */

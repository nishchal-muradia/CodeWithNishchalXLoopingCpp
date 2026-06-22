#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 5: Keep taking numbers from the user and print them until a negative number appears, then stop the loop.
    int inputs[] = {6, 12, 4, -1, 8};

    for (int number : inputs) {
        if (number < 0) {
            break;
        }
        cout << number << endl;
    }
    return 0;
}

/*
 * Explanation:
 * The code reads sample numbers one at a time in a loop.
 * It keeps processing values while they are not negative.
 * When a negative value appears, the loop stops and the final result is printed.
 */

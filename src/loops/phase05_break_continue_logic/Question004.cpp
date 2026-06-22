#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 4: Search for a specific number in a list of inputs, and terminate the loop immediately when the number is found.
    int numbers[] = {4, 8, 15, 16, 23, 42};
    int target = 16;
    bool found = false;

    for (int number : numbers) {
        if (number == target) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << target << " found." << endl;
    } else {
        cout << target << " not found." << endl;
    }
    return 0;
}

/*
 * Explanation:
 * The loop starts processing values normally.
 * When the required stopping condition becomes true, the break statement exits the loop immediately.
 * This prevents the remaining unnecessary values from being processed.
 */

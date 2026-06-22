#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 7: Continuously add numbers in a loop and stop the loop when the sum becomes greater than 100.
    int numbers[] = {12, 25, 30, 18, 22, 40};
    int sum = 0;

    for (int number : numbers) {
        sum += number;
        if (sum > 100) {
            break;
        }
    }

    cout << "Stopped at sum = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * The loop starts processing values normally.
 * When the required stopping condition becomes true, the break statement exits the loop immediately.
 * This prevents the remaining unnecessary values from being processed.
 */

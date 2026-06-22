#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 3: Take 5 numbers as input, skip any number that is 0 using continue, and calculate the sum of the remaining numbers.
    int numbers[] = {10, 0, 25, 5, 0};
    int sum = 0;

    for (int number : numbers) {
        if (number == 0) {
            continue;
        }
        sum += number;
    }

    cout << "Sum = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * The loop checks each value before doing the main work.
 * When the value should be skipped, continue jumps directly to the next repetition.
 * Only the remaining allowed values are printed or added.
 */

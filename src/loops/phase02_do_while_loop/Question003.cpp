#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 3: Keep taking numbers from the user until 0 is entered, then print the sum of all entered numbers.
    int inputs[] = {4, 8, 3, 0};
    int index = 0;
    int sum = 0;
    int number;

    do {
        number = inputs[index];
        index++;
        sum += number;
    } while (number != 0);

    cout << "Sum = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * The code reads sample numbers one by one using a loop.
 * Each value is processed until the sentinel value 0 appears.
 * When 0 is found, the loop stops and the accumulated result is printed.
 */

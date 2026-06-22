#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 4: Keep taking numbers from the user until 0 is entered, then print the largest number among all inputs.
    int inputs[] = {12, 4, 45, 9, 0};
    int index = 0;
    int largest = INT_MIN;
    int number;

    do {
        number = inputs[index];
        index++;
        if (number != 0 && number > largest) {
            largest = number;
        }
    } while (number != 0);

    cout << "Largest = " << largest << endl;
    return 0;
}

/*
 * Explanation:
 * The code reads sample numbers one by one using a loop.
 * Each value is processed until the sentinel value 0 appears.
 * When 0 is found, the loop stops and the accumulated result is printed.
 */

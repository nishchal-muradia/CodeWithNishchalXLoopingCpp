#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 5: Print the Fibonacci pattern row by row, where each row prints the next Fibonacci numbers.
    int rows = 5;
    int first = 0;
    int second = 1;

    for (int row = 1; row <= rows; row++) {
        for (int column = 1; column <= row; column++) {
            cout << first << " ";
            int next = first + second;
            first = second;
            second = next;
        }
        cout << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We start with the first two Fibonacci values, 0 and 1.
 * Each loop prints or adds the current value, then creates the next value by adding the previous two.
 * The variables are shifted forward so the series continues correctly.
 */

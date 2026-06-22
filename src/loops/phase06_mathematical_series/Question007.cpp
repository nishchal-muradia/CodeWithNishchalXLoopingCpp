#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 7: Find and print the sum of the Fibonacci series up to the required number of terms.
    int terms = 10;
    int first = 0;
    int second = 1;
    int sum = 0;

    for (int count = 1; count <= terms; count++) {
        sum += first;
        int next = first + second;
        first = second;
        second = next;
    }

    cout << "Fibonacci sum = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We start with the first two Fibonacci values, 0 and 1.
 * Each loop prints or adds the current value, then creates the next value by adding the previous two.
 * The variables are shifted forward so the series continues correctly.
 */

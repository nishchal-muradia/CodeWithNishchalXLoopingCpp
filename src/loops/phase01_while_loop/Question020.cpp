#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 20: Find and print the sum of the Fibonacci series up to n terms.
    int n = 10;
    int first = 0;
    int second = 1;
    int count = 1;
    int sum = 0;

    while (count <= n) {
        sum += first;
        int next = first + second;
        first = second;
        second = next;
        count++;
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

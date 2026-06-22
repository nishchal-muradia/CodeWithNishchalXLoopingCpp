#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 10: Print the Fibonacci series up to the required number of terms.
    int terms = 10;
    int first = 0;
    int second = 1;
    int count = 1;

    do {
        cout << first << endl;
        int next = first + second;
        first = second;
        second = next;
        count++;
    } while (count <= terms);
    return 0;
}

/*
 * Explanation:
 * We start with the first two Fibonacci values, 0 and 1.
 * Each loop prints or adds the current value, then creates the next value by adding the previous two.
 * The variables are shifted forward so the series continues correctly.
 */

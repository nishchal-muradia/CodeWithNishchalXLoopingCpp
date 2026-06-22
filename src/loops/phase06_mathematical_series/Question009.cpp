#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 9: Calculate and print the value of the series 1^3 + 2^3 + 3^3 + ... + n^3.
    int n = 5;
    int sum = 0;

    for (int number = 1; number <= n; number++) {
        sum += number * number * number;
    }

    cout << "Sum of cubes = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We keep a running total for the series value.
 * The loop calculates each term of the series in order.
 * Each term is added or subtracted as required, and the final sum is printed.
 */

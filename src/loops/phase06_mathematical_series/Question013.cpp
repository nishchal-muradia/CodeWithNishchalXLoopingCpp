#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 13: Calculate and print the value of the series 1 + x + x^2 + x^3 + ... + x^n.
    int x = 3;
    int n = 4;
    long long term = 1;
    long long sum = 0;

    for (int power = 0; power <= n; power++) {
        sum += term;
        term *= x;
    }

    cout << "Series sum = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We keep a running total for the series value.
 * The loop calculates each term of the series in order.
 * Each term is added or subtracted as required, and the final sum is printed.
 */

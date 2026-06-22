#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 12: Calculate and print the value of the series 1! + 2! + 3! + ... + n!.
    int n = 5;
    long long factorial = 1;
    long long sum = 0;

    for (int number = 1; number <= n; number++) {
        factorial *= number;
        sum += factorial;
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

#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 3: For every number from 1 to n, count and print the total number of its factors.
    int n = 10;

    for (int number = 1; number <= n; number++) {
        int factorCount = 0;
        for (int factor = 1; factor <= number; factor++) {
            if (number % factor == 0) {
                factorCount++;
            }
        }
        cout << number << " has " << factorCount << " factors." << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We loop through possible factor values from 1 up to the given number.
 * A value is a factor when the number is divisible by it with remainder 0.
 * The code either prints each matching factor or adds it to a factor sum.
 */

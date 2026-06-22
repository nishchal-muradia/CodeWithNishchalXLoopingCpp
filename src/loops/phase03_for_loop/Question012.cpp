#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 12: Print all factors of the given number.
    int number = 48;

    for (int factor = 1; factor <= number; factor++) {
        if (number % factor == 0) {
            cout << factor << endl;
        }
    }
    return 0;
}

/*
 * Explanation:
 * We loop through possible factor values from 1 up to the given number.
 * A value is a factor when the number is divisible by it with remainder 0.
 * The code either prints each matching factor or adds it to a factor sum.
 */

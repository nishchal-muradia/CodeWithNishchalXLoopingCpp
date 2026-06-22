#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 25: Find and print the sum of all factors of the given number.
    int number = 36;
    int factor = 1;
    int sum = 0;

    while (factor <= number) {
        if (number % factor == 0) {
            sum += factor;
        }
        factor++;
    }

    cout << "Sum of factors = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We loop through possible factor values from 1 up to the given number.
 * A value is a factor when the number is divisible by it with remainder 0.
 * The code either prints each matching factor or adds it to a factor sum.
 */

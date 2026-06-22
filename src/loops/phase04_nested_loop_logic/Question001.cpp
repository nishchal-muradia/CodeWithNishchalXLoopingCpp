#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 1: Print the multiplication tables for all numbers from 1 to 10.
    for (int number = 1; number <= 10; number++) {
        cout << "Table of " << number << endl;
        for (int multiplier = 1; multiplier <= 10; multiplier++) {
            cout << number << " x " << multiplier << " = " << (number * multiplier) << endl;
        }
        cout << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We store the given number in a variable and run a loop for multipliers 1 to 10.
 * In every repetition, the code multiplies the number by the current multiplier.
 * The result is printed in table format, then the loop moves to the next multiplier.
 */

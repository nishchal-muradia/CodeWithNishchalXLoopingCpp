#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 5: Print the multiplication table of a given number from n x 1 to n x 10.
    int n = 7;
    int multiplier = 1;

    while (multiplier <= 10) {
        cout << n << " x " << multiplier << " = " << (n * multiplier) << endl;
        multiplier++;
    }
    return 0;
}

/*
 * Explanation:
 * We store the given number in a variable and run a loop for multipliers 1 to 10.
 * In every repetition, the code multiplies the number by the current multiplier.
 * The result is printed in table format, then the loop moves to the next multiplier.
 */

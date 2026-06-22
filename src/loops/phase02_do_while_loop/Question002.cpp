#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 2: Print the multiplication table of a given number.
    int n = 6;
    int multiplier = 1;

    do {
        cout << n << " x " << multiplier << " = " << (n * multiplier) << endl;
        multiplier++;
    } while (multiplier <= 10);
    return 0;
}

/*
 * Explanation:
 * We store the given number in a variable and run a loop for multipliers 1 to 10.
 * In every repetition, the code multiplies the number by the current multiplier.
 * The result is printed in table format, then the loop moves to the next multiplier.
 */

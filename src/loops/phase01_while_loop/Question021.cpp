#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 21: Print the square of each number from 1 to n.
    int n = 10;
    int number = 1;

    while (number <= n) {
        cout << number << "^2 = " << (number * number) << endl;
        number++;
    }
    return 0;
}

/*
 * Explanation:
 * We loop from 1 to n.
 * For every number, the code multiplies the number by itself.
 * The square value is printed before the loop moves to the next number.
 */

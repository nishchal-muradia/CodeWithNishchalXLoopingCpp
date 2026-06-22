#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 10: Find and print the product of all digits of a given number.
    int number = 2345;
    int value = abs(number);
    int product = 1;

    if (value == 0) {
        product = 0;
    } else {
        while (value > 0) {
            product *= value % 10;
            value /= 10;
        }
    }

    cout << "Product of digits = " << product << endl;
    return 0;
}

/*
 * Explanation:
 * We take each digit from the end of the number using % 10.
 * Every digit is multiplied into a running product.
 * The number is divided by 10 after each step so the loop can move to the next digit.
 */

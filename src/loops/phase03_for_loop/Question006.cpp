#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 6: Calculate and print the factorial of a given number.
    int number = 6;
    long long factorial = 1;

    for (int value = 1; value <= number; value++) {
        factorial *= value;
    }

    cout << number << "! = " << factorial << endl;
    return 0;
}

/*
 * Explanation:
 * We use a loop to multiply numbers step by step to build factorial values.
 * For a normal factorial question, the product is printed after the loop completes.
 * For a Strong number, factorials of individual digits are added and compared with the original number.
 */

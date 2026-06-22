#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 9: Calculate and print the factorial of the given number.
    int number = 5;
    int value = 1;
    long long factorial = 1;

    do {
        factorial *= value;
        value++;
    } while (value <= number);

    cout << number << "! = " << factorial << endl;
    return 0;
}

/*
 * Explanation:
 * We use a loop to multiply numbers step by step to build factorial values.
 * For a normal factorial question, the product is printed after the loop completes.
 * For a Strong number, factorials of individual digits are added and compared with the original number.
 */

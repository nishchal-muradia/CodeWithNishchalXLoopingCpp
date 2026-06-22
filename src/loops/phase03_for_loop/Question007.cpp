#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 7: Calculate and print the factorial of every number from 1 to n.
    int n = 7;
    long long factorial = 1;

    for (int number = 1; number <= n; number++) {
        factorial *= number;
        cout << number << "! = " << factorial << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We use a loop to multiply numbers step by step to build factorial values.
 * For a normal factorial question, the product is printed after the loop completes.
 * For a Strong number, factorials of individual digits are added and compared with the original number.
 */

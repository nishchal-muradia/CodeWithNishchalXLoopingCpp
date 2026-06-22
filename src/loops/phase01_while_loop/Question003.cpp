#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 3: Print all even numbers between 1 and 100.
    int number = 1;

    while (number <= 100) {
        if (number % 2 == 0) {
            cout << number << endl;
        }
        number++;
    }
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */

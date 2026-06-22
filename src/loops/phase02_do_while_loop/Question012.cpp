#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 12: Create a menu-driven program that allows the user to choose and perform different operations.
    int choices[] = {1, 2, 3, 4, 0};
    int first = 20;
    int second = 5;
    int index = 0;
    int choice;

    do {
        choice = choices[index];
        index++;

        switch (choice) {
            case 1:
                cout << "Add = " << (first + second) << endl;
                break;
            case 2:
                cout << "Subtract = " << (first - second) << endl;
                break;
            case 3:
                cout << "Multiply = " << (first * second) << endl;
                break;
            case 4:
                cout << "Divide = " << (first / second) << endl;
                break;
            case 0:
                cout << "Exit menu." << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    } while (choice != 0);
    return 0;
}

/*
 * Explanation:
 * The code stores sample menu choices and processes them one by one.
 * A switch statement decides which operation to perform for each choice.
 * The loop continues until the exit choice is reached.
 */

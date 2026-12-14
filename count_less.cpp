// count_less.cpp

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int SIZE = 10;
    int values[SIZE];
    int target;
    int count = 0;

    // Seed the random number generator once
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random values from 1 to 200
    for (int i = 0; i < SIZE; i++) {
        values[i] = (rand() % 201) + 1;
    }

    // Ask the user for the target value
    cout << "Enter an integer target value: ";
    cin >> target;

    // Count array elements less than the target
    for (int i = 0; i < SIZE; i++) {
        if (values[i] < target) {
            count++;
        }
    }

    // Display the array elements
    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i] << " ";
    }
    cout << '\n';

    // Display the target and the final count
    cout << "Target value: " << target << '\n';
    cout << "Count of integers less than target: " << count << '\n';

    return 0;
}

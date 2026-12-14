// array_min_max.cpp

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int SIZE = 5;
    int values[SIZE];

    // Seed the random number generator once
    srand(static_cast<unsigned int>(time(0)));

    // Populate array with random values from -50 to 50
    for (int i = 0; i < SIZE; i++) {
        values[i] = (rand() % 101) - 50;
    }

    // Set largest and smallest to the first element
    int largest = values[0];
    int smallest = values[0];

    // Find the largest and smallest values in the array
    for (int i = 1; i < SIZE; i++) {
        if (values[i] > largest) {
            largest = values[i];
        }
        if (values[i] < smallest) {
            smallest = values[i];
        }
    }

    // Display the array 
    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i] << " ";
    }
    cout << '\n';

    // Display the results
    cout << "Largest value: " << largest << '\n';
    cout << "Smallest value: " << smallest << '\n';

    return 0;
}

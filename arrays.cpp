// Author: Lian I. Meléndez Santana
// No need to include a library for arrays

#include <iostream>
using namespace std;

// Print array elements
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Double each element in the array
void doubleValues(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] *= 2;
    }
}

int main() {

    int numbers[5]; // an array of 5 integers

    numbers[0] = 10; // assign value to the first element
    numbers[1] = 15; 
    numbers[2] = 20; 

    // Print elements
    cout << "Element at index " << 0 << ": " << numbers[0] << endl;
    cout << "Element at index " << 1 << ": " << numbers[1] << endl;
    cout << "Element at index " << 2 << ": " << numbers[2] << endl;
    cout << "Element at index " << 3 << ": " << numbers[3] << endl; // Trash value
    cout << "Element at index " << 4 << ": " << numbers[4] << endl; // Trash value

    /* Look at the result and see the trash since not all 
       slots were initialized */

    cout << "---------------------------------\n";

    int moreNumbers[3] = {3, 2, 1}; // array with initialization
    
    // Print elements
    for (int i = 0; i < 3; i++) 
    {
        cout << "Element at index " << i << ": " << moreNumbers[i] << endl;
    }

    cout << "---------------------------------\n";

    int primes[4] = {2, 3}; // partial initialization, rest are 0

    // Print elements
    cout << "Elements in primes array: ";
    printArray(primes, 4);

    cout << "---------------------------------\n";

    int nums[3] = {2, 4, 6};
    cout << "Before doubling: ";
    printArray(nums, 3);
    doubleValues(nums, 3);
    cout << "After doubling: ";
    printArray(nums, 3); 

    return 0;
}
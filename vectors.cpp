// Author: Lian I. Meléndez Santana
#include <iostream>
#include <vector> // include the vector library
using namespace std;

// Print vector elements
void printVector(const vector<int>& v) {
    for (auto x : v) {
        cout << x << " ";
    }
    cout << endl;
}

/* Double each element in the vector
*  Since the values in the vector will be modified
*  vector must be passed by reference (&)
*  Inside the for loop, & must be added to modify the 
*  original value
*/
void doubleValues(vector<int>& v) {
    for (int& x : v) {
        x *= 2;
    }
}

int main() {

    // Example 1: Vector with fixed size but uninitialized values
    vector<int> numbers(5); // 5 integers, initialized to 0 by default

    numbers[0] = 10;
    numbers[1] = 15;
    numbers[2] = 20;

    // Print elements
    cout << "Element at index 0: " << numbers[0] << endl;
    cout << "Element at index 1: " << numbers[1] << endl;
    cout << "Element at index 2: " << numbers[2] << endl;
    cout << "Element at index 3: " << numbers[3] << endl; // initialized to 0
    cout << "Element at index 4: " << numbers[4] << endl; // initialized to 0

    cout << "---------------------------------\n";

    // Example 2: Vector with initialization
    vector<int> moreNumbers = {3, 2, 1};

    for (int i = 0; i < moreNumbers.size(); i++) {
        cout << "Element at index " << i << ": " << moreNumbers[i] << endl;
    }

    cout << "---------------------------------\n";

    // Example 3: Partial initialization
    vector<int> primes = {2, 3}; // only two elements, no trash values
    primes.resize(4);            // make it size 4, new slots filled with 0

    cout << "Elements in primes vector: ";
    printVector(primes);

    cout << "---------------------------------\n";

    // Example 4: Building a vector using push_back
    vector<int> nums;
    nums.push_back(2);
    nums.push_back(4);
    nums.push_back(6);

    cout << "Before doubling: ";
    printVector(nums);
    doubleValues(nums);
    cout << "After doubling: ";
    printVector(nums);


    return 0;
}

#include <iostream>
using namespace std;

// Function to calculate sum of array elements
int getSum(int *arr, int n) {//int *arr likho ya int arr[] same hai.
    // NOTE: yaha arr ek pointer hai (array ka first address pass hota hai)
    cout << "Size of arr inside function: " << sizeof(arr) << endl;
    // Output pointer ka size hoga (8 bytes on 64-bit, 4 bytes on 32-bit)

    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];  // actual array elements ka sum nikalna
    }
    return sum;
}

int main() {
    int arr[6] = {1, 2, 3, 4, 5, 8};

    // Main ke andar arr ek actual array hai
    cout << "Size of arr in main: " << sizeof(arr) << endl;
    // Yaha pura array ka size milega (6 * 4 = 24 bytes if int = 4 bytes)

    // Example 1: pura array ka sum
    cout << "Sum of full array: " << getSum(arr, 6) << endl;

    // Example 2: partial sum (arr+3 means 4th element se start)
    cout << "Sum of last 3 elements: " << getSum(arr + 3, 3) << endl;
    // arr+3 -> elements {4, 5, 8}, sum = 17

    return 0;
}
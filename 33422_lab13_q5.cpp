

#include <iostream>
using namespace std;
int recursiveSearch(int arr[], int size, int target, int currentIndex) { 
    if (currentIndex >= size) {
        return -1;
    }
    if (arr[currentIndex] == target) {
        return currentIndex;
    }
    return recursiveSearch(arr, size, target, currentIndex + 1);
}

int main() {
    int A[10] = { 5, 4, 3, 2, 1, 6, 10, 9, 7, 8 };
    int target = 7;
    int size = 10;
    int result = recursiveSearch(A, size, target, 0);
    if (result != -1) {
        cout << "Element found at index " << result <<endl;
    }
    else {
        cout << "Element not found in the array." << endl;
    }
}
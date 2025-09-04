#include <iostream>
#include <climits>
using namespace std;

void swapMinMax(int arr[], int size) {
    int minIndex = 0, maxIndex = 0;

    // Find indices of min and max elements
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }

    // Swap the elements
    int temp = arr[minIndex];
    arr[minIndex] = arr[maxIndex];
    arr[maxIndex] = temp;
}

int main() {
    int arr[] = {1, 3, 2, 5, 7, 6, 9, 8};
    int sz = sizeof(arr) / sizeof(arr[0]);

    swapMinMax(arr, sz);

    // Print the modified array
    for (int i = 0; i < sz; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

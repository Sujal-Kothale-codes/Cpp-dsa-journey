#include <iostream>
using namespace std;

void swapMinMax(int arr[], int n) {
    if (n <= 1) return;

    int minIdx = 0;
    int maxIdx = 0;

    // Find the positions (indices) of the smallest and largest elements
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[minIdx]) {
            minIdx = i;
        }
        if (arr[i] > arr[maxIdx]) {
            maxIdx = i;
        }
    }

    // Swap the minimum and maximum elements
    int temp = arr[minIdx];
    arr[minIdx] = arr[maxIdx];
    arr[maxIdx] = temp;
}

int main() {
    int arr[] = {3, 4, 1, 2, 6, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    swapMinMax(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    // Output: 3 4 9 2 6 1
    return 0;
}

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {4, 2, 7, 2, 4, 9, 1, 7};
    int n = arr.size();

    // Distinct values: print each value only the first time it appears
    cout << "Distinct elements: ";
    for (int i = 0; i < n; i++) {
        bool seen = false;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                seen = true;
                break;
            }
        }
        if (!seen) cout << arr[i] << " ";
    }

    // Appear only once: count occurrences of each element
    cout << "\nAppear only once: ";
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) count++;
        }
        if (count == 1) cout << arr[i] << " ";
    }

    return 0;
}
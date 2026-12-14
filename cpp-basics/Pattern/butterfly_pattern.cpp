#include <iostream>
using namespace std;

int main() {
    int n = 4; // Number of rows for half the butterfly

    // Upper Half
    for (int i = 1; i <= n; i++) {
        // Left wing stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        // Spaces between wings
        int spaces = 2 * (n - i);
        for (int j = 1; j <= spaces; j++) {
            cout << " ";
        }
        // Right wing stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    // Lower Half (Mirror of Upper Half)
    for (int i = n; i >= 1; i--) {
        // Left wing stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        // Spaces between wings
        int spaces = 2 * (n - i);
        for (int j = 1; j <= spaces; j++) {
            cout << " ";
        }
        // Right wing stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}

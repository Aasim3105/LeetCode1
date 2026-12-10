#include <iostream>
#include <utility>
using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void swapAlternate(int arr[], int n) {
    for (int i = 0; i < n; i += 2) {
        if (i + 1 < n) {
            swap(arr[i], arr[i + 1]);
        }
    }
}

int main() {
    int arr[6] = {1, 3, 5, 2, 4, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original arr: ";
    printArray(arr, n);

    swapAlternate(arr, n);

    cout << "Swapped arr: ";
    printArray(arr, n);

    return 0;
}

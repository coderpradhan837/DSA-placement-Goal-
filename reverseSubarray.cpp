#include <iostream>
using namespace std;

void reverseSubarray(int arr[], int n, int l, int r) {
    // Safety check
    if (l < 0 || r >= n || l > r) return;

    while (l < r) {
        swap(arr[l], arr[r]);
        l++;
        r--;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int l = 2, r = 5;

    reverseSubarray(arr, n, l, r);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

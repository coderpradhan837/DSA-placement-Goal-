#include <iostream>
using namespace std;

int main() {
    int arr[] = {3, 1, 9, 7, 5};
    int n = 5;

    int max = arr[0], min = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
    }

    cout << "Max: " << max << endl;
    cout << "Min: " << min << endl;

    return 0;
}

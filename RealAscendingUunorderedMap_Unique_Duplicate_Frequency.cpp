#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

void analyzeArray(int arr[], int n)
{
    unordered_map<int, int> freq;

    // Step 1: Count frequency
    for (int i = 0; i < n; i++)
        freq[arr[i]]++;

    // Step 2: Store keys in vector
    vector<int> keys;
    for (auto x : freq)
        keys.push_back(x.first);

    // Step 3: Sort keys
    sort(keys.begin(), keys.end());

    // Step 4: Print frequency (sorted)
    cout << "\nFrequency of elements:\n";
    for (int x : keys)
        cout << x << " -> " << freq[x] << endl;

    // Step 5: Print unique elements
    cout << "\nElements appearing ONLY ONCE: ";
    for (int x : keys)
        if (freq[x] == 1)
            cout << x << " ";

    // Step 6: Print duplicate elements
    cout << "\nDuplicate elements: ";
    for (int x : keys)
        if (freq[x] > 1)
            cout << x << " ";

    // Step 7: Print array after removing duplicates
    cout << "\nArray after removing duplicates (Ascending Order): ";
    for (int x : keys)
        cout << x << " ";
}

int main()
{
    int arr[] = {1, 2, 2, 3, 4, 4, 5, 6, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    analyzeArray(arr, n);

    return 0;
}

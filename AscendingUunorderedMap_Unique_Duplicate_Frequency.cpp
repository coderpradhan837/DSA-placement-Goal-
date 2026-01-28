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

    // Step 2: Print frequency
    cout << "\nFrequency of elements:\n";
    for (auto x : freq)
        cout << x.first << " -> " << x.second << endl;

    // Step 3: Unique elements
    cout << "\nElements appearing ONLY ONCE: ";
    for (auto x : freq)
        if (x.second == 1)
            cout << x.first << " ";

    // Step 4: Duplicate elements
    cout << "\nDuplicate elements: ";
    for (auto x : freq)
        if (x.second > 1)
            cout << x.first << " ";

    // ✅ Step 5: Remove duplicates and print in ascending order
    vector<int> result;
    for (auto x : freq)
        result.push_back(x.first);

    sort(result.begin(), result.end());

    cout << "\nArray after removing duplicates (Ascending Order): ";
    for (int x : result)
        cout << x << " ";
}

int main()
{
    int arr[] = {1, 2, 2, 3, 4, 4, 5, 6, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    analyzeArray(arr, n);

    return 0;
}

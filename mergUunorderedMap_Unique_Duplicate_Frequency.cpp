#include <iostream>
#include <unordered_map>
using namespace std;

void analyzeArray(int arr[], int n)
{
    unordered_map<int, int> freq;

    // Step 1: Count frequency of each element
    for (int i = 0; i < n; i++)
        freq[arr[i]]++;

    // Step 2: Print frequency of each element
    cout << "\nFrequency of elements:\n";
    for (auto x : freq)
        cout << x.first << " -> " << x.second << endl;

    // Step 3: Print elements which appear ONLY ONCE
    cout << "\nElements appearing ONLY ONCE (Unique Elements): ";
    for (auto x : freq)
    {
        if (x.second == 1)
            cout << x.first << " ";
    }

    // Step 4: Print duplicate elements
    cout << "\nDuplicate elements (appearing more than once): ";
    for (auto x : freq)
    {
        if (x.second > 1)
            cout << x.first << " ";
    }

    // ✅ Step 5: Print array after removing duplicates
    cout << "\nArray after removing duplicates: ";
    for (auto x : freq)
    {
        cout << x.first << " ";
    }
}

int main()
{
    int arr[] = {1, 2, 2, 3, 4, 4, 5, 6, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    analyzeArray(arr, n);

    return 0;
}

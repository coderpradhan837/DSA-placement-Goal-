
// ✅ ALL-IN-ONE PROGRAM (unordered_map)



#include <iostream>
#include <unordered_map>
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


    // Step 3: Print unique elements
    cout << "\nUnique elements: ";
    for (auto x : freq)
        if (x.second == 1)
            cout << x.first << " ";


    // Step 4: Print duplicate elements
    cout << "\nDuplicate elements: ";
    for (auto x : freq)
        if (x.second > 1)
            cout << x.first << " ";
}


int main()
{
    int arr[] = {1, 2, 2, 3, 4, 4, 5, 6, 6};
    int n = sizeof(arr) / sizeof(arr[0]);


    analyzeArray(arr, n);


    return 0;
}

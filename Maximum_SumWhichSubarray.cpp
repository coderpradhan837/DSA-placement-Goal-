/*
========================================================
        KADANE'S ALGORITHM (O(n)) – Using Vector
========================================================

Goal:
Maximum contiguous subarray sum find karo
+ us subarray ko print bhi karo

--------------------------------------------------------
Concept:

currSum += element

1. maxSum update karo
2. agar currSum negative ho → reset 0
3. tempStart se new subarray start track karo

--------------------------------------------------------
Time Complexity  : O(n)
Space Complexity : O(1)

Brute Force : O(n²)
Kadane      : O(n)  ✅ Faster

========================================================
*/

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {

    // 🔹 vector used
    vector<int> arr = {3, -4, 5, 4, -1, -7, 8};

    int n = arr.size();

    int currSum = 0;
    int maxSum = INT_MIN;

    int startIndex = 0, endIndex = 0;
    int tempStart = 0;   // helps track new start

    // 🔹 Single loop (Kadane)
    for(int i = 0; i < n; i++) {

        currSum += arr[i];

        // update maximum sum
        if(currSum > maxSum) {
            maxSum = currSum;
            startIndex = tempStart;
            endIndex = i;
        }

        // if sum negative → reset
        if(currSum < 0) {
            currSum = 0;
            tempStart = i + 1;  // next index becomes start
        }
    }

    cout << "Max subarray sum = " << maxSum << endl;

    cout << "Subarray = ";
    for(int i = startIndex; i <= endIndex; i++)
        cout << arr[i] << " ";

    return 0;
}




// Brute force ALGORITHM (Maximum Subarray Sum)
/*#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

int main() {

    int n = 7;
    int arr[7] = {3,-4, 5, 4,-1,-7,8};

    int maxSum = INT_MIN;

    int startIndex = 0, endIndex = 0;

    for(int st = 0; st < n; st++) {

        int currSum = 0;

        for(int end = st; end < n; end++) {

            currSum += arr[end];

            if(currSum > maxSum) {
                maxSum = currSum;
                startIndex = st;
                endIndex = end;
            }
            
        }
    }

    cout << "Max subarray sum = " << maxSum << endl;

    cout << "Subarray = ";
    for(int i = startIndex; i <= endIndex; i++)
        cout << arr[i] << " ";

    return 0;
}
*/
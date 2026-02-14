/*
?✅ 🟡 Question 2 (LeetCode 53 style – most important)
Problem

Find:

max sum

start index

end index

print subarray

Input
arr = {-2,1,-3,4,-1,2,1,-5,4}

Output
Max sum = 6
Start = 3
End = 6
Subarray = 4 -1 2 1 */

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main() {
    // Vector initialization (modern C++ approach)
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    int currSum = 0;
    int maxSum = INT_MIN; // Use INT_MIN to handle arrays with all negative numbers

    int startIndex = 0, endIndex = 0;
    int tempStart = 0; // Tracks the start of the current window

    // Kadane's Algorithm - O(n) Time Complexity
    for (int i = 0; i < nums.size(); i++) {
        currSum += nums[i];

        // Update maxSum and permanent indices if current sum is better
        if (currSum > maxSum) {
            maxSum = currSum;
            startIndex = tempStart;
            endIndex = i;
        }

        // Reset currSum to 0 if it becomes negative and move window start
        if (currSum < 0) {
            currSum = 0;
            tempStart = i + 1;
        }
    }

    // Output Section
    cout << "Max subarray sum = " << maxSum << endl;
    cout << "Start Index = " << startIndex << ", End Index = " << endIndex << endl;

    cout << "Subarray = ";
    for (int i = startIndex; i <= endIndex; i++) {
        cout << nums[i] << (i == endIndex ? "" : ", ");
    }
    cout << endl;

    return 0;
}
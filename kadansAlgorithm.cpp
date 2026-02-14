/*
========================================================
        KADANE'S ALGORITHM (Maximum Subarray Sum)
========================================================

👉 Problem:
Given an array, find the maximum sum of a contiguous subarray.

Example:
Input  : {-2,1,-3,4,-1,2,1,-5,4}
Output : 6
Subarray = {4,-1,2,1}

--------------------------------------------------------
🔥 Concept (Kadane Idea)

1. Add elements one by one (currSum)
2. If currSum becomes negative → reset to 0
   because negative sum future me help nahi karega
3. Track maximum sum using maxSum

--------------------------------------------------------
Time Complexity  : O(n)
Space Complexity : O(1)

--------------------------------------------------------
Why better than Brute Force?

Brute Force:
   2 loops → O(n²)

Kadane:
   1 loop → O(n)  ✅ faster

--------------------------------------------------------
Important Interview Note:

maxSum = INT_MIN
NOT 0
(because all negative array me answer galat aa sakta hai)

========================================================
*/

#include <iostream>
#include <vector>
#include <climits>
using namespace std;


class Solution {
public:

    // Function to calculate maximum subarray sum
    int maxSubArray(vector<int>& nums) {

        int currSum = 0;          // current running sum
        int maxSum = INT_MIN;    // stores final maximum sum

        // Range based loop (clean & easy)
        // same as: for(int i=0; i<nums.size(); i++)
        for(int val : nums){

            currSum += val;              // add current element

            maxSum = max(currSum, maxSum); // update max

            // if sum becomes negative → discard it
            if(currSum < 0){
                currSum = 0;
            }
        }

        return maxSum;
    }
};


// main() required in VS Code (not needed in LeetCode)
int main() {

    // test array
    vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};

    Solution obj;                       // create object
    int ans = obj.maxSubArray(nums);    // function call

    cout << "Maximum Subarray Sum = " << ans;

    return 0;
}

#include<iostream>
#include<vector>
using namespace std;
 //funtion
 vector<int>pairSum(vector<int>nums,int target)
 {
    vector<int> ans;// result vector
    int n=nums.size();
    //check all pairs
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j]==target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
    return {};

 }

// Main
int main()
{
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = pairSum(nums, target);

    if(ans.size() == 2)
    {
        cout << "Indices: " << ans[0] << " " << ans[1] << endl;

        // print numbers also
        cout << "Values : " << nums[ans[0]] << " " << nums[ans[1]];
    }
    else
        cout << "No pair found";

    return 0;
}
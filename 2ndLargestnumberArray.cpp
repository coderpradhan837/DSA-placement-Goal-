#include <iostream>
#include <vector>
using namespace std;

// funtion to find 2nd largest number in array
int getSecondLargest(vector<int> &arr){
int n=arr.size();  // returns 6,(n) Total elements = 6 it find the size of array

int largest =-1,secondLargest =-1;

//finding to find largest element in array.
for (int i=0;i<n;i++){
    if(arr[i]>largest){
    largest = arr[i];
    
    }
}
cout<<"the largest element--> "<<largest<<"  "<<endl;

// finding the 2nd largest number in array.
for(int i=0;i<n;i++){
    if(arr[i]>secondLargest && arr[i]!=largest){
    secondLargest=arr[i];
    }
}
cout<<"the 2nd largest element--> ";
return secondLargest;

}
int main(){
    vector<int> arr={12,35,1,10,34,1};
    cout <<getSecondLargest(arr);
    return 0;

}



/*
==============================
 SECOND LARGEST ELEMENT (NOTE)
==============================

👉 Problem:
Array me second largest element find karna hai.

👉 Approach:
1. Pehle loop me largest element nikaalte hain.
2. Dusre loop me largest se chhota sabse bada element nikaalte hain.
3. Ye second largest hota hai.

👉 Logic:
- largest → sabse bada element
- secondLargest → largest se chhota sabse bada element

👉 Condition:
if (arr[i] > secondLargest && arr[i] != largest)

👉 Example:
Array = {12, 35, 1, 10, 34, 1}

Step 1:
largest = 35

Step 2:
Check each element:
12  → valid → secondLargest = 12
35  → skip (largest)
1   → skip
10  → skip
34  → valid → secondLargest = 34
1   → skip

👉 Final Answer:
Second Largest = 34

👉 Time Complexity:
O(n)  (Two loops)

👉 Space Complexity:
O(1)  (No extra space used)

👉 Important Note:
- Works even if array has duplicate values
- If all elements are same → second largest does not exist
*/

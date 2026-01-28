
//Reverse an array using minimum swaps
//Reverse array elements in-place


#include <iostream>
using namespace std;

// Function to reverse the array
void reverseArray(int arr[], int sz) {
    int start = 0;
    int end = sz - 1;

    while (start<end) {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main() {
    //int arr[] = {1,2,4,5,6};
    //int sz = 5;
    int arr[50],sz;
    cout<<"inter desired array size (max-10)...";
    cin>>sz;
    cout<<"\nEnter Array elements\n";
    for (int i=0;i<sz;i++){
      cin>>arr[i];
      }
     
      // Call reverse function
     reverseArray(arr, sz);

       // Print reversed array
    cout<<"Reversed array => ";
    for (int i = 0; i < sz; i++) {
        cout <<arr[i] << " ";
    }

    cout << endl;
    return 0;
}
    
    

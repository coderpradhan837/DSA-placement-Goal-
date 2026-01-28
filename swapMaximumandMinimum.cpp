#include <iostream>
using namespace std;

void swapMinMax(int arr[], int n)
{
    int minIndex = 0;
    int maxIndex = 0;

    // Step 1: Find min and max index
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[minIndex])
            minIndex = i;

        if (arr[i] > arr[maxIndex])
            maxIndex = i;
    }

    // Step 2: Swap min and max
    int temp = arr[minIndex];
    arr[minIndex] = arr[maxIndex];
    arr[maxIndex] = temp;
}

int main()
{
    int arr[] = {10, 5, 20, 8, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Before Swap: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    swapMinMax(arr, n);

    cout << "\nAfter Swap: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}







/*
===========================================================
        🔹 NOTES: Swap Min & Max in Array (C++)
===========================================================

-----------------------------------------------------------
🔹 WHY minIndex = 0 and maxIndex = 0 ?
-----------------------------------------------------------

👉 C++ me array index 0 se start hota hai.
👉 Isliye pehla element (arr[0]) ko hi
   pehle minimum aur maximum maan lete hain.

Example:
---------
arr = {10, 5, 20, 8, 2}

Initial:
---------
minIndex = 0  → arr[0] = 10
maxIndex = 0  → arr[0] = 10

-----------------------------------------------------------
🔹 Loop i = 1 se kyu start hota hai?
-----------------------------------------------------------

for(int i = 1; i < n; i++)

✔ Kyunki index 0 already compare ho chuka hai  
✔ Duplicate comparison avoid hota hai  
✔ Efficient logic hota hai  

-----------------------------------------------------------
🔹 Agar i = 0 se start karein to?
-----------------------------------------------------------

arr[0] < arr[0]  ❌
arr[0] > arr[0]  ❌

➡ Be-kaar comparison
➡ Logic galat nahi, par inefficient

-----------------------------------------------------------
🔹 Why NOT minIndex = 1 ?
-----------------------------------------------------------

Agar arr[0] hi smallest ya largest ho,
toh wo kabhi compare hi nahi hoga ❌

Isliye:
✔ minIndex = 0
✔ maxIndex = 0   (Best & safe)

-----------------------------------------------------------
🔹 PASS BY VALUE PROBLEM (Important)
-----------------------------------------------------------

Agar function aise ho:

void func(vector<int> arr, int sum)

👉 arr aur sum ki COPY banti hai  
👉 Function ke andar change hota hai  
👉 main() pe effect nahi padta ❌

-----------------------------------------------------------
🔹 PASS BY REFERENCE SOLUTION
-----------------------------------------------------------

void func(const vector<int>& arr,
          int &sum)

✔ Original variable use hota hai  
✔ Copy nahi banti  
✔ Fast + memory efficient  

-----------------------------------------------------------
🔹 ONE LINE INTERVIEW ANSWER
-----------------------------------------------------------

"minIndex and maxIndex are initialized to 0 because the
first element is used as the initial reference for comparison."

-----------------------------------------------------------
🔹 FINAL SUMMARY
-----------------------------------------------------------

✔ Array index always starts from 0  
✔ First element is initial min & max  
✔ Loop starts from i = 1  
✔ Reference (&) avoids copying  
✔ Correct & optimized logic  

===========================================================
*/


/*
-----------------------------------------------------------
🔹 STEP 2: Swap Minimum and Maximum Element
-----------------------------------------------------------

int temp = arr[minIndex];
arr[minIndex] = arr[maxIndex];
arr[maxIndex] = temp;

-----------------------------------------------------------
🔹 Explanation:
-----------------------------------------------------------

👉 Is step me hum array ke minimum aur maximum
   elements ko aapas me swap kar rahe hain.

👉 Swap karne ke liye ek temporary variable (temp)
   use kiya jata hai taaki data loss na ho.

-----------------------------------------------------------
🔹 Step-by-step Working:
-----------------------------------------------------------

Assume:
arr = {10, 5, 20, 8, 2}

minIndex = 4   → arr[4] = 2
maxIndex = 2   → arr[2] = 20

Step 1:
temp = arr[minIndex];
temp = 2

Step 2:
arr[minIndex] = arr[maxIndex];
arr[4] = 20

Step 3:
arr[maxIndex] = temp;
arr[2] = 2

Final Array:
{10, 5, 2, 8, 20}

-----------------------------------------------------------
🔹 Why temp variable is required?
-----------------------------------------------------------

❌ Without temp:
arr[minIndex] = arr[maxIndex];
arr[maxIndex] = arr[minIndex];   // Value lost ❌

✔ Temp variable saves one value temporarily
✔ Prevents data loss
✔ Correct swapping

-----------------------------------------------------------
🔹 Interview Line (Important)
-----------------------------------------------------------

"We use a temporary variable to swap two values
to avoid overwriting the original data."

-----------------------------------------------------------
*/

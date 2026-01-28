//✅ CASE 2: Passing Vector with const & (NO copy ✅ FAST)

#include <iostream>
#include <vector>
using namespace std;

void func(const vector<int>& v) {  // NO copy
    // v.push_back(100); ❌ ERROR (cannot modify)
    cout << "Inside function: ";
    for(int x : v)
        cout << x << " ";
    cout << endl;
}

int main() {
    vector<int> v = {1, 2, 3};

    func(v);

    cout << "Inside main: ";
    for(int x : v)
        cout << x << " ";
}



/*
===========================================
      CONST WITH VECTOR IN C++
===========================================

👉 If a vector is passed using `const`, it becomes READ-ONLY.

Example:
--------------------------------------------
void func(const vector<int>& v);

✔ No copy is created (fast)
✔ Memory efficient
✔ Vector cannot be modified

❌ Not allowed:
   v.push_back(10);
   v.pop_back();
   v.clear();
   v[i] = 5;

--------------------------------------------
WHY USE const WITH VECTOR?

1️⃣ Prevents accidental modification
2️⃣ Improves performance (no copying)
3️⃣ Saves memory
4️⃣ Best practice in interviews

--------------------------------------------
WHEN TO USE:

✔ Use const vector<int>&
   → When only reading data

❌ Do NOT use const
   → When you want to modify vector

Example:
--------------------------------------------
void print(const vector<int>& v);  // Read only ✅
void modify(vector<int>& v);       // Modify allowed ✅

--------------------------------------------
INTERVIEW LINE:
--------------------------------------------
"We use const with vector to avoid copying 
and to prevent modification of data."
===========================================
*/


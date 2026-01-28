#include <iostream>
using namespace std;

void demo() {
    // -------- STATIC MEMORY --------
    int a = 10;          // Static allocation (stack)
    cout << "Static value: " << a << endl;

    // -------- DYNAMIC MEMORY --------
    int* b = new int(20);   // Dynamic allocation (heap)
    cout << "Dynamic value: " << *b << endl;

    // Free dynamic memory
    delete b;
}

int main() {
    demo();
    return 0;
}


/*
========================================================
        STATIC vs DYNAMIC MEMORY ALLOCATION
=======================================================
-------------------------------
STATIC MEMORY ALLOCATION
-------------------------------
• Memory allocated at COMPILE TIME
• Size is FIXED
• Uses STACK memory
• Faster execution
• Memory cannot be changed during runtime

Example:
    int arr[5];

Disadvantages:
❌ Size cannot be changed
❌ Memory wastage possible

--------------------------------
DYNAMIC MEMORY ALLOCATION
--------------------------------
• Memory allocated at RUN TIME
• Size is FLEXIBLE
• Uses HEAP memory
• Slower than static
• Memory must be manually freed

Example:
    int* arr = new int[5];
    delete[] arr;

Advantages:
✔ Efficient memory usage
✔ Size can be changed
✔ Used in vectors, linked list

--------------------------------
STATIC vs DYNAMIC (TABLE)
--------------------------------
Static Allocation:
- Compile time
- Fixed size
- Stack memory
- Faster
- Example: int arr[5];

Dynamic Allocation:
- Run time
- Flexible size
- Heap memory
- Slower
- Example: new int[5]

========================================================
        COMPILE TIME vs RUN TIME vs EXECUTION TIME
========================================================

-------------------------------
COMPILE TIME
-------------------------------
• Code is converted to machine code
• Syntax checking happens
• Errors like missing semicolon occur here

Example:
    int a = 10;   // checked at compile time

-------------------------------
RUN TIME
-------------------------------
• Program is running
• Input is taken
• Dynamic memory is allocated

Example:
    int n;
    cin >> n;
    int* arr = new int[n];

Runtime Errors:
- Division by zero
- Array out of bound
- Memory allocation failure

-------------------------------
EXECUTION TIME
-------------------------------
• Actual time taken by CPU to execute program
• Depends on:
  - Input size
  - Algorithm
  - System speed

Example:
    for(int i = 0; i < 1000000; i++)
        cout << i;

More loops = More execution time

========================================================
INTERVIEW POINTS
========================================================
✔ Static memory → compile time → fixed size  
✔ Dynamic memory → runtime → flexible size  
✔ Vector uses dynamic memory allocation  
✔ const vector<int>& prevents modification  
✔ Execution time depends on algorithm efficiency  

========================================================




🧠 HEAP MEMORY (Easy Explanation)
✅ What is Heap?
Heap is a part of memory used for dynamic memory allocation.
👉 Memory is allocated at runtime
 👉 Programmer controls allocation & deallocation

✅ Where is Heap Used?
Heap is used when:
Size is not known at compile time


Memory needs to be resized


Data must live beyond function call



✅ Example (C++)
int* arr = new int[5];   // Memory allocated in HEAP

To free memory:
delete[] arr;


✅ Characteristics of Heap Memory
Feature
Heap
Allocation
Runtime
Size
Large
Speed
Slower than stack
Memory Free
Manual (delete)
Used For
Dynamic data
Example
Vector, Linked List


✅ Example Program
#include <iostream>
using namespace std;

int main() {
    int* p = new int(10);

    cout << *p;

    delete p;  // Free memory
    return 0;
}


❌ What happens if we don’t delete?
➡ Memory Leak
 ➡ Memory stays occupied
 ➡ Program becomes slow


🎯 Interview One-Line Answer
Heap is a memory area used for dynamic memory allocation where memory is allocated and deallocated manually during runtime.

If you want next:
 ✅ Heap vs Stack diagram
 ✅ Vector memory using heap
 ✅ Interview MCQs
 ✅ Memory leak example
Just tell me 👍
thoda aur behtar samjhaw heap ko kya chij h
Bilkul 👍
 Main heap ko bilkul simple language + real life example ke saath samjhaata hoon — aise ki kabhi bhoologe nahi 👇

🧠 HEAP MEMORY – Aasaan Bhaasha Mein
🔹 Heap kya hota hai?
👉 Heap ek memory ka bada area hota hai jahan hum runtime par memory lete hain.
 👉 Jab hume pehle se nahi pata hota kitni memory chahiye — tab heap use hota hai.

🏠 REAL LIFE EXAMPLE (Best Example)
🔹 Stack = Ghar ka bag
Limited space


Jaldi bhar jata hai


Apne aap saaf ho jata hai


🔹 Heap = Godown / Warehouse
Bahut bada


Jitna chaho utna samaan rakho


Khud saaf nahi hota → khud karna padta hai


👉 Heap samajh lo = RENT pe li hui memory

💻 Programming Example
❌ Stack Memory (Fixed)
int a = 10;

✔ Fast
 ❌ Size fixed
 ❌ Function ke khatam hote hi delete

✅ Heap Memory (Dynamic)
int* p = new int(10);

✔ Runtime par memory
 ✔ Size flexible
 ❌ Delete khud karna padega
delete p;


🔥 Simple Line to Remember
Heap wo memory hai jo programmer khud leta hai aur khud chhodta hai.

🧠 Heap kyu use karte hain?
Reason
Explanation
Size unknown
Runtime pe decide hota hai
Flexible
Badha / ghata sakte hain
Long life
Function ke baad bhi zinda
Data structures
Vector, Linked List


❌ Agar delete na kare to?
🚨 Memory Leak
int* p = new int(10);
// delete nahi kiya

❌ Memory waste
 ❌ Program slow
 ❌ Crash bhi ho sakta hai



🎯 Interview Answer (Perfect)
Heap is a memory area used for dynamic allocation where memory is allocated at runtime and must be manually freed by the programmer.

🧩 Ek Line Mein Samjho:
👉 Stack = Automatic
 👉 Heap = Manual + Flexible

Agar chaho to main next:
 ✅ Diagram bana ke samjhau
 ✅ Heap vs Vector relation
 ✅ Interview MCQs
 ✅ Simple story based explanation
Bas bolo 😊
which one use most and why and where both usee in defrent purpose why and how
Great question 👍
 Ab main bilkul clear + exam + interview level pe samjhaata hoon 👇
 (“Which one is used most, why, where, how” – sab cover hoga)

✅ WHICH MEMORY IS USED MOST?
🔥 ANSWER:
👉 Heap memory is used MOST in real programs.
❓ Why?
Because:
Program ko dynamic size chahiye hota hai


Data ka size pehle se pata nahi hota


Modern programs (apps, games, websites) flexible hote hain



🧠 WHY STACK IS NOT ENOUGH?
Stack memory:
❌ Size fixed
 ❌ Limited
 ❌ Function ke baad data delete
 ❌ Large data store nahi kar sakte
👉 Isliye stack sirf small + temporary data ke liye hota hai.

✅ WHY HEAP IS USED MORE?
Reason
Explanation
🔹 Dynamic
Size runtime pe decide hota hai
🔹 Large memory
Zyada data store kar sakte
🔹 Flexible
Increase / decrease possible
🔹 Long life
Function ke baad bhi data rahta
🔹 Real use
Vectors, objects, arrays


📌 WHERE STACK IS USED?
Stack is used for:
✔ Local variables
 ✔ Function calls
 ✔ Parameters
 ✔ Loop variables
Example:
void fun() {
    int x = 10;  // stack
}

👉 Fast but temporary

📌 WHERE HEAP IS USED?
Heap is used for:
✔ Dynamic arrays
 ✔ Vectors
 ✔ Linked lists
 ✔ Objects
 ✔ Large data
Example:
int* arr = new int[1000];  // heap




🎯 INTERVIEW PERFECT ANSWER
Stack is used for small and temporary data like local variables, while heap is used more in real applications because it allows dynamic memory allocation and stores large data that lives longer.

🔥 ONE-LINE SUMMARY
👉 Stack = Fast but small
 👉 Heap = Slow but powerful

If you want next, I can explain:
 ✅ Heap vs Stack diagram
 ✅ Vector memory internally
 ✅ Why stack overflow happens
 ✅ Memory leak example
Just tell me 😊
with example
Perfect 👍
 Ab main STACK vs HEAP ko example ke saath bilkul clearly samjhaata hoon — exam + interview dono ke liye best 👇

✅ STACK vs HEAP (With Simple Example)

🔹 1️⃣ STACK MEMORY (Example)
📌 Code:
#include <iostream>
using namespace std;

void fun() {
    int x = 10;   // STACK memory
    cout << x;
}

int main() {
    fun();
    return 0;
}

🧠 Explanation:
x stack me store hota hai


Function khatam → memory automatically delete


Fast but temporary


✔ Features:
✔ Automatic
 ✔ Fast
 ✔ Limited size
 ❌ Function ke baad data destroy

🔹 2️⃣ HEAP MEMORY (Example)
📌 Code:
#include <iostream>
using namespace std;

int main() {
    int* p = new int(10);   // HEAP memory

    cout << *p;

    delete p;   // manually free memory
    return 0;
}

🧠 Explanation:
Memory runtime pe mili


Function ke baad bhi memory rahegi


Manually delete karni padti hai


✔ Features:
✔ Flexible size
 ✔ Long life
 ✔ Used in real programs
 ❌ Slow
 ❌ Memory leak possible



🎯 INTERVIEW ANSWER (Perfect)
Stack memory is used for local and temporary data, while heap memory is used for dynamic data that needs to exist for a longer time and whose size is decided at runtime.

✅ ONE-LINE SUMMARY
👉 Stack = Fast + Temporary
 👉 Heap = Flexible + Long Life

If you want next:
 ✅ Diagram explanation
 ✅ Vector uses heap internally
 ✅ Memory leak example
 ✅ Short exam notes
Just tell me 😊
❌ Slow ❌ Memory leak possible to iske liye programmer kya karte hain
Bahut accha question 👍
 Ye interview-level concept hai — dhyaan se samajhna 👇

❌ Heap Slow Hai & ❌ Memory Leak Ho Sakta Hai
👉 Toh programmer kya karta hai?

✅ 1️⃣ MEMORY LEAK SE BACHNE KE LIYE (MOST IMPORTANT)
🔹 Problem:
int* p = new int(10);
// delete nahi kiya

❌ Memory free nahi hui
 ❌ Program slow
 ❌ RAM waste
 ❌ Crash ho sakta hai

✅ Solution: delete ka use
int* p = new int(10);
delete p;     // memory free

👉 Rule:
Jitni baar new, utni baar delete

✅ 2️⃣ ARRAY KE LIYE delete[] USE KARTE HAIN
❌ Wrong:
int* arr = new int[5];
delete arr;   // ❌ wrong

✅ Correct:
delete[] arr;


✅ 3️⃣ MODERN C++ MEIN SMART POINTERS USE KARTE HAIN 🔥
🔹 Smart Pointer = Auto delete
Memory khud free ho jaati hai
Example:
#include <memory>
using namespace std;

int main() {
    unique_ptr<int> p = make_unique<int>(10);
}

✔ No delete needed
 ✔ No memory leak
 ✔ Safe

✅ 4️⃣ VECTOR USE KARTE HAIN (BEST PRACTICE)
Instead of:
int* arr = new int[10];

Use:
vector<int> v(10);

✔ Auto memory management
 ✔ No leak
 ✔ Resizable
 ✔ Fast & safe

✅ 5️⃣ HEAP SLOW HAI – TOH KYA KARTE HAIN?
Problem
Solution
Heap slow
Use stack when possible
Memory leak
Use delete / smart pointer
Manual control
Use vector
Large data
Heap is necessary


🧠 FINAL INTERVIEW ANSWER (Perfect)
Heap memory is slower and may cause memory leaks, so programmers use delete to free memory, smart pointers for automatic management, and vectors instead of raw pointers to avoid errors.

🔥 ONE-LINE SUMMARY
👉 Heap slow hai → optimize karo
 👉 Leak hota hai → delete / smart pointer use karo
 👉 Best option → vector


❌ Heap Slow Hai & ❌ Memory Leak Ho Sakta Hai

👉 Toh programmer kya karta hai?

✅ 1️⃣ MEMORY LEAK SE BACHNE KE LIYE (MOST IMPORTANT)
🔹 Problem:
int* p = new int(10);
// delete nahi kiya


❌ Memory free nahi hui
❌ Program slow
❌ RAM waste
❌ Crash ho sakta hai

✅ Solution: delete ka use
int* p = new int(10);
delete p;     // memory free


👉 Rule:

Jitni baar new, utni baar delete

✅ 2️⃣ ARRAY KE LIYE delete[] USE KARTE HAIN

❌ Wrong:

int* arr = new int[5];
delete arr;   // ❌ wrong


✅ Correct:

delete[] arr;

✅ 3️⃣ MODERN C++ MEIN SMART POINTERS USE KARTE HAIN 🔥
🔹 Smart Pointer = Auto delete

Memory khud free ho jaati hai

Example:
#include <memory>
using namespace std;

int main() {
    unique_ptr<int> p = make_unique<int>(10);
}


✔ No delete needed
✔ No memory leak
✔ Safe

✅ 4️⃣ VECTOR USE KARTE HAIN (BEST PRACTICE)
Instead of:
int* arr = new int[10];

Use:
vector<int> v(10);


✔ Auto memory management
✔ No leak
✔ Resizable
✔ Fast & safe

✅ 5️⃣ HEAP SLOW HAI – TOH KYA KARTE HAIN?
Problem	Solution
Heap slow	Use stack when possible
Memory leak	Use delete / smart pointer
Manual control	Use vector
Large data	Heap is necessary
🧠 FINAL INTERVIEW ANSWER (Perfect)

Heap memory is slower and may cause memory leaks, so programmers use delete to free memory, smart pointers for automatic management, and vectors instead of raw pointers to avoid errors.

🔥 ONE-LINE SUMMARY

👉 Heap slow hai → optimize karo
👉 Leak hota hai → delete / smart pointer use karo
👉 Best option → vector


*/

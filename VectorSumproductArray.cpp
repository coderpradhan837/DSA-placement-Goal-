#include <iostream>
#include <vector>
using namespace std;

// Function sirf calculation karega
void calculateSumAndProduct(const vector<int>&arr,
                            long long &sum,
                            long long &product)
{
    sum = 0;
    product = 1;

    for (int num : arr) {
        sum += num;
        product *= num;
    }
}

int main() {
    vector<int> arr = {2, 3, 4, 5};

    long long sum, product;

    calculateSumAndProduct(arr, sum, product);  // function call

    // Output main() me
    cout << "Sum: " << sum << endl;
    cout << "Product: " << product << endl;

    return 0;
}






/*
===========================================================
      🔹 WHY PASS BY VALUE DOES NOT WORK 🔹
===========================================================

❌ Problem:
-------------
Jab hum function ko is tarah likhte hain:

    void calculateSumAndProduct(
        const vector<int> arr,
        long long sum,
        long long product
    )

Toh yahan:
👉 arr  = copy ban jaata hai
👉 sum  = copy ban jaata hai
👉 product = copy ban jaata hai

⚠️ Matlab:
Function ke andar jo change hota hai,
wo MAIN FUNCTION tak nahi pahunchta.

-----------------------------------------------------------
🔹 Step-by-Step Samjho (Memory Concept)
-----------------------------------------------------------

main() ke andar:
----------------
arr      -> [2, 3, 4, 5]
sum      -> garbage value
product  -> garbage value

Function call:
--------------
calculateSumAndProduct(arr, sum, product);

C++ kya karta hai?
------------------
Function ke liye NEW VARIABLES banata hai:

arr_copy
sum_copy
product_copy

⚠️ Ye main() wale variables se alag hote hain.

-----------------------------------------------------------
🔹 Function ke andar kya hota hai?
-----------------------------------------------------------

sum_copy = 0;
product_copy = 1;

for loop chalta hai
→ sum_copy update hota hai
→ product_copy update hota hai

❌ Lekin ye sab COPY par hota hai

-----------------------------------------------------------
🔹 Function khatam hone par
-----------------------------------------------------------

sum_copy ❌ destroy
product_copy ❌ destroy

Main function ke variables:
---------------------------
sum      -> abhi bhi garbage
product  -> abhi bhi garbage

👉 Isliye galat output aata hai ❌

===========================================================
        ✅ SOLUTION: PASS BY REFERENCE (&)
===========================================================

void calculateSumAndProduct(
    const vector<int>& arr,   // array copy nahi hota
    long long &sum,           // original sum
    long long &product        // original product
)

🔹 & ka matlab:
----------------
➡ Function original variable par kaam karega
➡ Copy nahi banegi
➡ Memory efficient
➡ Correct output milega

-----------------------------------------------------------
🔹 Ab kya hota hai?
-----------------------------------------------------------

main():
sum      -> actual variable
product  -> actual variable

function():
sum      -> main ka address
product  -> main ka address

👉 Function ke andar change
👉 Direct main() me reflect hota hai ✅

===========================================================
🔹 FINAL ONE-LINE SUMMARY (Interview Ready)
===========================================================

"Without reference, function works on copy of variables.
 With reference (&), function modifies the original variables."

===========================================================
*/





/* it is just a function
#include <iostream>
#include <vector>

void calculateSumAndProduct(const std::vector<int>& arr) {
    long long sum = 0;
    long long product = 1;

    for (int num : arr) {
        sum += num;
        product *= num;
    }

    std::cout << "Sum: " << sum << "\nProduct: " << product << std::endl;
}




/*
========================================================
        🔹 NOTE: Why we use std:: in C++ 🔹
========================================================

👉 std:: C++ ka "Standard Namespace" hota hai.

C++ ki standard library ke saare predefined objects
isi namespace ke andar hote hain jaise:

    std::cout
    std::cin
    std::vector
    std::string
    std::endl

--------------------------------------------------------
🔹 std:: kyun likhna padta hai?
--------------------------------------------------------

C++ ko by default pata nahi hota ki tum kaunsa cout
use kar rahe ho (tumhara ya standard library ka).

Isliye hume likhna padta hai:

    std::cout << "Hello";

Ye batata hai ki:
👉 cout = standard library ka cout

--------------------------------------------------------
🔹 Namespace ka main purpose
--------------------------------------------------------

✔ Name conflict se bachana  
✔ Code ko organized rakhna  
✔ Large programs me safety dena  

Example:
Agar do alag jagah same naam ka function ho,
to namespace confusion solve karta hai.

--------------------------------------------------------
🔹 using namespace std; kya karta hai?
--------------------------------------------------------

Agar hum likh dete hain:

    using namespace std;

Toh fir baar-baar std:: likhne ki zarurat nahi hoti.

Example:
    cout << "Hello";
    vector<int> arr;

--------------------------------------------------------
🔹 But WARNING (Important for Interview)
--------------------------------------------------------

❌ Large projects me:
    using namespace std;  // Avoid

✅ Best practice:
    std::cout
    std::vector
    std::string

Reason:
- Name conflict ka risk hota hai
- Code readable & professional nahi lagta

--------------------------------------------------------
🔹 Short Summary
--------------------------------------------------------

✔ std = standard namespace
✔ std:: batata hai cheez kaha se aayi hai
✔ using namespace std; shortcut hai
✔ Interview me std:: use karna best mana jata hai

========================================================
*/


/*
========================================================
        // ❓ Why do we use const?
🔹 NOTE: Why we use 'const' in C++ 🔹
========================================================

👉 'const' ka matlab hota hai:
   "constant" — yani value change nahi hogi.

--------------------------------------------------------
🔹 const ka use kyu karte hain?
--------------------------------------------------------

1️⃣ Data ko modify hone se bachane ke liye  
2️⃣ Code ko safe banane ke liye  
3️⃣ Accidental changes avoid karne ke liye  
4️⃣ Performance improve karne ke liye  
5️⃣ Professional & clean coding ke liye  

--------------------------------------------------------
🔹 Example 1: const variable
--------------------------------------------------------

const int x = 10;
x = 20;   ❌ Error (allowed nahi hai)

✔ Kyunki const ka matlab hai value fixed hai

--------------------------------------------------------
🔹 Example 2: const with function parameter
--------------------------------------------------------

void show(const int a) {
    a = 5;   ❌ Error
}

✔ Function ke andar value change nahi hogi
✔ Data safe rahega

--------------------------------------------------------
🔹 Example 3: const with reference (Most Important)
--------------------------------------------------------

void calculate(const vector<int>& arr)

✔ arr copy nahi hota → memory save hoti hai  
✔ arr modify nahi ho sakta  
✔ Fast + Safe  

👉 Isliye professional code me ye use hota hai

--------------------------------------------------------
🔹 Without const (Bad Practice)
--------------------------------------------------------

void calculate(vector<int>& arr)
{
    arr[0] = 100;   ❌ Data change ho sakta hai
}

--------------------------------------------------------
🔹 With const (Best Practice)
--------------------------------------------------------

void calculate(const vector<int>& arr)
{
    // arr[0] = 100; ❌ Not allowed
}

✔ Data secure  
✔ Bug chances kam  
✔ Interview friendly  

--------------------------------------------------------
🔹 const vs non-const (Difference)
--------------------------------------------------------

| Feature | const | non-const |
|-------|--------|------------|
| Modify allowed | ❌ No | ✅ Yes |
| Safety | High | Low |
| Performance | Better | Normal |
| Interview use | Recommended | Not preferred |

--------------------------------------------------------
🔹 Short Summary
--------------------------------------------------------

✔ const = value cannot be changed  
✔ Used for safety & clarity  
✔ Improves code quality  
✔ Very important for interviews  
✔ Mostly used with references & functions  

========================================================
*/
/*
✅ Interview Line (Important):

"We use const to prevent unintended modification of data 
and to make the code safer and more readable."

👉 Meaning:
const ka use isliye kiya jaata hai taaki data galti se change na ho
aur code zyada safe, clean aur understandable bane.
*/

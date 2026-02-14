#include <iostream>
using namespace std;

/*
====================================================
        POWER FUNCTION (Binary Exponentiation)
====================================================

Goal:
Compute x^n efficiently.

Normal Method  : O(n)
Binary Method  : O(log n)

----------------------------------------------------
Corner Cases (Special Inputs)
----------------------------------------------------
1) n == 0 → x^0 = 1
2) x == 0 → 0^n = 0
3) x == 1 → always 1
4) x == -1 → depends on odd/even power

----------------------------------------------------
Main Idea:
----------------------------------------------------
If power is ODD  → multiply answer
Always square base
Always divide power by 2

Example:
10 → 5 → 2 → 1 → 0
====================================================
*/

double myPow(double x, int n)
{
    // ----- Corner Cases -----
    if (n == 0) return 1.0;
    if (x == 0) return 0.0;
    if (x == 1) return 1.0;
    if (x == -1) return (n % 2 == 0) ? 1.0 : -1.0;

    // Convert power to long long (avoid overflow)
    long long binForm = n;

    // Handle negative power
    if (binForm < 0)
    {
        x = 1 / x;      // reciprocal
        binForm = -binForm;
    }

    double ans = 1.0;

    // ----- Binary Exponentiation -----
    while (binForm > 0)
    {
        // If power is odd
        if (binForm % 2 == 1)
            ans *= x;

        // Square base
        x *= x;

        // Reduce power
        binForm /= 2;
    }

    return ans;
}

int main()
{
    double x;
    int n;
    char comma;
    cout << "Enter base and power: ";
     cin >> x >>comma>> n;

    cout << "Result = " << myPow(x, n);

    return 0;
}


/*
========================================================
            CORNER CASE NOTES (myPow)
========================================================

✅ Corner cases = special input values
   which can be solved instantly without loop.

👉 Code inke bina bhi run ho jayega,
   but ye optimization + safe coding ke liye likhte hain.

--------------------------------------------------------
1️⃣ n == 0
--------------------------------------------------------
Any number power 0 = 1

Example:
2^0 = 1
5^0 = 1

Code:
if(n == 0) return 1.0;

--------------------------------------------------------
2️⃣ x == 0
--------------------------------------------------------
0 power positive number = 0

Example:
0^5 = 0

Code:
if(x == 0) return 0.0;

--------------------------------------------------------
3️⃣ x == 1
--------------------------------------------------------
1 power anything = 1

Example:
1^100000 = 1

(No need to run loop)

Code:
if(x == 1) return 1.0;

--------------------------------------------------------
4️⃣ x == -1
--------------------------------------------------------
(-1)^even  =  1
(-1)^odd   = -1

Example:
(-1)^4 = 1
(-1)^3 = -1

Code:
if(x == -1)
    return (n % 2 == 0) ? 1.0 : -1.0;

--------------------------------------------------------
⭐ Why write corner cases?
--------------------------------------------------------
✔ Avoid unnecessary computation
✔ Faster execution
✔ Prevent edge bugs
✔ Good interview practice

--------------------------------------------------------
IMPORTANT:
Code works without them,
but professionals always consider edge cases.
========================================================
*/

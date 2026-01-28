//✅ CASE 1: Passing Vector WITHOUT const & (Copy is made ❌)
#include <iostream>
#include <vector>
using namespace std;

void func(vector<int> v) {   // COPY happens
    v.push_back(100);       // modifies local copy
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

 // -- output --
 //  Inside function: 1 2 3 100 
 //  Inside main: 1 2 3 


 
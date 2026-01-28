#include <iostream>
#include <sstream>   // ADD THIS
using namespace std;

int main() {
    int size = 5;
    int marks[size];
    string line;

    // 1️⃣ Take whole line input
    getline(cin, line);

    // 2️⃣ Break line into integers
    stringstream ss(line);

    for(int i = 0; i < size; i++) {
        ss >> marks[i];
    }

    // 3️⃣ Print output
    for(int i = 0; i < size; i++) {
        cout << marks[i] << endl;
    }

    return 0;
}

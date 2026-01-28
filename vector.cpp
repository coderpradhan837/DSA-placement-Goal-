#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {1, 3, 7, 4, 5};

    cout << "Before push_back()" << endl;
    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    // push_back
    v.push_back(10);
    v.push_back(20);
      v.push_back(25);


    cout << "\nAfter push_back()" << endl;
    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    cout << "Elements: ";
    for(int i = 0; i < v.size(); i++)
        cout << v[i] << " ";

    return 0;
}

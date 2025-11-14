#include <iostream>
#include <vector>
#include <set>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> vec(n);
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    set<int> uniqueSet;

    for (int x : vec) {
        uniqueSet.insert(x);
    }
    cout << "\nNumber of unique elements = " << uniqueSet.size() << endl;

    return 0;
}

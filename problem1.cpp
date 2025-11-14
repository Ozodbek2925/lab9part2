#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    vector<int> vec(n);
    cout << "Enter " << n ;
    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    cout << "\nNumbers in reverse order:\n4"
            "";
    for (int i = n - 1; i >= 0; i--) {
        cout << vec[i] << " ";
    }

    cout << endl;
    return 0;
}

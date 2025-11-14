#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    vector<int> v1(n), v2(n), sum(n);
    cout << "Enter elements of first vector:\n";
    for (int i = 0; i < n; i++) {
        cin >> v1[i];
    }
    cout << "Enter elements of second vector:\n";
    for (int i = 0; i < n; i++) {
        cin >> v2[i];
    }
    for (int i = 0; i < n; i++) {
        sum[i] = v1[i] + v2[i];
    }
    cout << "Sum vector:\n";
    for (int i = 0; i < n; i++) {
        cout << sum[i] << " ";
    }

    return 0;
}

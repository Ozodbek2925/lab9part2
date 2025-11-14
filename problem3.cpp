#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> numbers;
    int x;
    while (true) {
        cin >> x;
        if (x < 0) break;
        numbers.push_back(x);
    }
    int evenCount = 0, oddCount = 0;
    for (int num : numbers) {
        if (num % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }
    cout << "\nNumber of even elements: " << evenCount << endl;
    cout << "Number of odd elements: " << oddCount << endl;

    return 0;
}

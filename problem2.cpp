#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    vector<int> v2;
    int n, x, i = 0;
    cout<<"n= ";
    cin >>n;
    for (int i=0; i<n; i++){
        cin>>x;
        v.push_back(x);
    }

    for (int i=0; i<n; i++) {
        if (v.at(i)%2==0)
            v2.push_back(v.at(i)/2);
        else
            v2.push_back(v.at(i)*2);
    }


    return 0;
}
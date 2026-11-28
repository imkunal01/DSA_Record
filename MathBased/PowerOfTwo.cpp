#include <bits/stdc++.h>
using namespace std;

bool isPowerOfTwo(int n) {

    double x = sqrt(double(n));
    return floor(x) == ceil(x);
}

int main() {
    int n;
    cin >> n;
    vector<int> nums;
    for(int i=0;i<n;i++){
        int x;
        cin >> x;
        nums.push_back(x);
    }

    int count = 0;
    for(int i:nums){
        if(isPowerOfTwo(i)){
            count++;
        }
    }
    cout << count << endl;
    return 0;
}
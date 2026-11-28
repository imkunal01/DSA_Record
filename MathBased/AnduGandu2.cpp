#include <bits/stdc++.h>
using namespace std;

int main(){
    
    vector<int> arr = {0, 10, 0, 15, 8, 0, 20, 25, 0, 30};
    int  K= 5;
    int count = 0;
    int n = arr.size();
    for(int i=1;i<n;i++){
        if(arr[i]!=0 and arr[i]-arr[i-1] > K ){
            count++;
        }
    }
    cout<<count;
    return 0;
}
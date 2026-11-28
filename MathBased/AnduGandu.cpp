#include <bits/stdc++.h>
using namespace std;

int sumOfDigits(int n){
    if(n == 0){
        return n;
    }
    return sumOfDigits(n/10)+(n%10);
}

int main(){
    int m = 1;
    int n = 20;
    int four = 0;
    int seven = 0;
    for(int i = m;i<=n;i++){
        if(i%4 == 0){
            four +=sumOfDigits(i);
        }
        if(i%7 == 0){
            seven+=sumOfDigits(i);
        }
    }

    int ans = abs(four-seven);
    cout<<ans;
    return 0;
}
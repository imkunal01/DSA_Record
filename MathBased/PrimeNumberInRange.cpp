#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n){
    if(n <= 1) return false;
    for(int i=2;i*i<=n;i++){
        if(n%i == 0) return false;
    }
    return true;
}
int main(){
    int n = 4;
    int m = 13;
    int sum = 0;
    for(int i=n;i<=m;i++){
        if(isPrime(i)){
            sum+=i;
        }
    }
    cout<<sum<<endl;
    return 0;
}
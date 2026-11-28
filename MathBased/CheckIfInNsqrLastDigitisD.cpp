#include <bits/stdc++.h>
using namespace std;


int getLast(int n){
    if(n<10){
        return n;
    }
    string str = to_string(n);
    int idx = str.size();

    return str[idx-1] - '0';
}



// 1 = 1
// 2 = 4
// 3 = 9
// 4 = 16
// 5 = 25
// 6 = 36
// 7 = 49
// 8 = 64
// 9 = 81
// 10 = 100


int main(){

    int n = 20;
    int d = 6;
    int c = 0;
    for(int i = 1;i<=n;i++){
        int sqr = pow(i,2);
        if(getLast(sqr) == d){
            c++;
        }
    }
    cout<<c;
    
    return 0;
}
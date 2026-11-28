//  Given a number N your Task is to make N a single digit number by performing these operations  1)
//  If N is odd , make it floor(N/2) 2) 
//  If N is even, make it floor((N-2)/2) 3) 
//  If N is already a single digit , print as it is  
//  Example: Input 1: N=25 Output 1: 12  
//  Input 2: N=10 Output: 4  
//  Input 3: N=5 Output: 5 


#include <bits/stdc++.h>
using namespace std;

int CountOfDigit(int n){
    int count = 0;
    while(n>0){
        count++;
        n/=10;
    }
    return count;
}

int main(){
    int n;
    cin >> n;

    while(CountOfDigit(n)>1){
        if(n%2==0){
            n = floor((n-2)/2);
        }else{
            n = floor(n/2);
        }
    }
    cout << n << endl;
}
// Rock, Paper and Scissors'  Two players A and B are playing the game of Rock, Paper and scissors.
// Player A chooses a move represented by String M and the move can be one of the following :
// Rock, paper or scissors where  Rock beats scissors Scissor beats paper Paper beats rock  Your task is to find and return a string value representing the winning move for B.
// Input 1 : rock  Output 1 : paper  1  Input 2: scissor  Output 2: Rock


#include <bits/stdc++.h>
using namespace std;

int main() {
    
    string s1;
    getline(cin, s1);
    string s2;
    getline(cin, s2);
    cout << s1 << " " << s2 << endl;

    
    return 0;
}
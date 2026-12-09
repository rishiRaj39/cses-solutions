#include<bits/stdc++.h>
using namespace std;

int main(){
    string seq;
    cin >> seq;
    int maxlen = 1;
    int currlen = 1;

    for(int i = 1; i<seq.size(); i++) {
        if(seq[i-1] == seq[i]) {
            currlen++;
        }
        else{
            currlen = 1;
        }

        maxlen = max(maxlen, currlen);
    }

    cout << maxlen << '\n';
}
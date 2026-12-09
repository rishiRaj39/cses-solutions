#include <bits/stdc++.h>
using namespace std;

int main(){
    int x; cin >> x;
    long long sum = 0;
    for(int i = 1; i<x; i++) {
        int temp;
        cin >> temp;
        sum += temp;
    }
    long long total = 1LL*x*(x+1)/2;

    cout << total - sum << '\n';
    return 0;
}
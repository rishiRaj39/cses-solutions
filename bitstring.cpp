#include <bits/stdc++.h>
using namespace std;

long long MOD = 1e9 + 7;

long long power(long long base, long long expo) {
    long long ans = 1;
    while(expo) {
        if(expo & 1LL) {
            ans = (ans * base) % MOD;
        }
        base = (base * base) % MOD;
        expo >>= 1LL;
    }
    return ans;
}

int main() {
    long long N; cin >> N;
    cout << power(2LL, N) << endl;
    return 0;
}
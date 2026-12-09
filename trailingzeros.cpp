#include<bits/stdc++.h>
using namespace std;

int main() {
    int x; cin >> x;
    int ans = 0;
    for(long long i = 5; i <= x; i*=5) {
        ans += x/i;
    }

    cout << ans << '\n';

    return 0;
}
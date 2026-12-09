
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = (1ll*n*(1ll*n + 1))/2;

    if(sum % 2 != 0) {
        cout << "NO\n";
    }

    else {
        vector<int> vec1, vec2;
        long long s = sum / 2;

        for(int i = n; i >= 1; i--) {
            if(i <= s) {
                vec1.push_back(i);
                s -= i;
            }
            else {
                vec2.push_back(i);
            }
        }

        cout << "YES\n";
        cout << vec1.size() << '\n';

        for(int i : vec1) cout << i << " ";
        
        cout << '\n' << vec2.size() << '\n';

        for(int i : vec2) cout << i << " ";
    }

    return 0;
}

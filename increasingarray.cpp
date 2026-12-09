#include<bits/stdc++.h>
using namespace std;

int main(){
    int len; cin >> len;
    vector<int> vec(len);

    for(int i = 0; i<vec.size(); i++){
        cin >> vec[i];
    }

    long long ans = 0;
    for(int i = 1; i<vec.size(); i++){
        if(vec[i-1] > vec[i]) {
            ans += vec[i-1] - vec[i];
            vec[i] = vec[i-1];
        }
    }

    cout << ans << '\n';

    return 0;
}
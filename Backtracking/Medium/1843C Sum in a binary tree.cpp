#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    ll n;
    cin >> n;
    ll sum = n;
    while(n!=1){
        if(n%2==0)
            n /=2;
        else n = (n-1)/2;
        sum+=n;
    }
    cout << sum << "\n";
}


int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
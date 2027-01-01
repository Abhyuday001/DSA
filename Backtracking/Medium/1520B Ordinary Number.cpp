#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
     ll n;
    cin >> n;

    int ans = 0;
    for (int d = 1; d <= 9; ++d) {
        ll x = d;
        while (x <= n) {
            ++ans;
            x = x * 10 + d;
        }
    }
    cout << ans << "\n";
    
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
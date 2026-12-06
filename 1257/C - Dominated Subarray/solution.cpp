#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define nl cout<<"
"
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> a(n);
    for (auto &x : a) cin >> x;
 
    vector<int> last(n + 1, -1);
    int ans = n + 5;
 
    for (int i = 0; i < n; i++) {
        if (last[a[i]] != -1) {
            ans = min(ans, i - last[a[i]] + 1);
        }
        last[a[i]] = i;
    }
 
    if (ans > n) ans = -1;
 
    cout << ans;
    nl;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) solve();
 
    return 0;
}
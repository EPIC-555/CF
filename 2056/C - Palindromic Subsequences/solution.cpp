#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define nl cout<<"
"
 
void solve() {
    int n;
    cin >> n;
 
    cout << "1 1 ";
 
    for(int i = 2; i < n-1; i++) {
        cout << i << " ";
    }
 
    cout << 1;
    nl;
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while(t--) {
        solve();
    }
}
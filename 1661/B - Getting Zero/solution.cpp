#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define nl cout<<"
"
 
void solve() {
    int n;
    cin >> n;
 
    while(n--) {
        int a;
        cin >> a;
 
        int ans = 30;
 
        for(int i = 0; i <= 15; i++) {
            int x = (a + i) % 32768;
 
            for(int j = 0; j <= 15; j++) {
                if(x == 0) {
                    ans = min(ans, i + j);
                }
 
                x = (2 * x) % 32768;
            }
        }
 
        cout << ans << " ";
    }
    nl;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    solve();
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define nl cout<<"
"
 
void solve() {
    string s, t;
    cin >> s >> t;
 
    vector<int> cnt(26);
 
    for (char c : t) cnt[c - 'a']++;
    for (char c : s) cnt[c - 'a']--;
 
    for (int x : cnt) {
        if (x < 0) {
            cout << "Impossible";
            nl;
            return;
        }
    }
 
    string r;
 
    for (int i = 0; i < 26; i++) {
        r += string(cnt[i], char('a' + i));
    }
 
    int n = s.size(), m = r.size();
 
    vector<int> rs(n), rr(m);
 
    for (int i = n - 1; i >= 0; i--) {
        rs[i] = 1;
        if (i + 1 < n && s[i] == s[i + 1])
            rs[i] += rs[i + 1];
    }
 
    for (int i = m - 1; i >= 0; i--) {
        rr[i] = 1;
        if (i + 1 < m && r[i] == r[i + 1])
            rr[i] += rr[i + 1];
    }
 
    int i = 0, j = 0;
    string ans;
 
    while (i < n && j < m) {
        if (s[i] < r[j]) {
            ans += s[i++];
        }
        else if (s[i] > r[j]) {
            ans += r[j++];
        }
        else {
            int x = rs[i];
            int y = rr[j];
 
            bool takeS;
 
            if (x < y) {
                takeS = (i + x < n && s[i + x] < s[i]);
            }
            else if (x > y) {
                takeS = true;
            }
            else {
                char a = (i + x < n ? s[i + x] : char(127));
                char b = (j + y < m ? r[j + y] : char(127));
 
                takeS = (a <= b);
            }
 
            if (takeS) ans += s[i++];
            else ans += r[j++];
        }
    }
 
    while (i < n) ans += s[i++];
    while (j < m) ans += r[j++];
 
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
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    if (FILE *f = fopen("input.txt", "r")) {
        fclose(f);
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    }
 
    int n;
    scanf("%d", &n);
    vector<long long> t(n);
    for (auto &x : t) scanf("%lld", &x);
 
    int suffixBad = 0;
    for (int i = 0; i < n; i++) if (t[i] <= 0) suffixBad++;
 
    int prefixBad = 0;
    int ans = INT_MAX;
    for (int k = 1; k <= n - 1; k++) {
        if (t[k-1] <= 0) suffixBad--;
        if (t[k-1] >= 0) prefixBad++;
        ans = min(ans, prefixBad + suffixBad);
    }
    printf("%d
", ans);
}
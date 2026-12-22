#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
ll mod = 1e9 + 7;
using namespace std;
 
const ll N = 1e6 + 10;
 
void solve() {
    int n, k;
    cin >> n >> k;
 
    string s;
    cin >> s;
 
    vector<int> suffix(n + 1, 0);
    for (int i = n - 1; i >= 0; i--) {
        suffix[i] = suffix[i + 1] + (s[i] == 'l');
    }
 
    int prefix = 0;
    int res = 0;
 
    for (int i = 0; i < n; i++) {
        if (suffix[i + 1] == 0 && i == n - 1) {
            if (s[i] == 'o') prefix++;
            continue;
        }
 
        int costW = (s[i] != 'w');
        int costL = (suffix[i + 1] == 0);
 
        int rem = k - costW - costL;
        if (rem >= 0) {
            int mx = min(i, prefix + rem);
 
            if (mx >= 1) {
                res = max(res, mx + 2);
            }
        }
 
        if (s[i] == 'o') {
            prefix++;
        }
    }
 
    cout << res << endl;
 
}
 
int main()
{
    ll t;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}
 
 
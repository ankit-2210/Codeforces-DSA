#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
ll mod = 1e9 + 7;
using namespace std;
 
const ll N = 1e6 + 10;
 
void solve() {
    ll a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;
 
    ll res = a;
    int i = 1;
    while (i <= k) {
        if (res >= l && res <= r) {
            res = r + 1;
        }
 
        if (i < k) {
            res += d;
        }
 
        i++;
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
 
 
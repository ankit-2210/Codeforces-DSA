#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
ll mod = 1e9 + 7;
using namespace std;
 
const ll N = 1e6 + 10;
 
void solve() {
    int n, s;
    cin >> n >> s;
 
    if (n == 1) {
        cout << s << endl;
        return;
    }
 
    ll base = n * (n + 1) / 2;
    if (s < base) {
        cout << -1 << endl;
        return;
    }
 
    ll extra = s - base;
 
    ll q = extra / n;
    ll r = extra % n;
 
    vector<ll> res(n);
    int i = 0;
    while (i < n) {
        res[i] = i + 1 + q;
        if (i >= n - r) {
            res[i]++;
        }
        i++;
    }
 
    for (int i = 0; i < n; i++) {
        cout << res[i] << " ";
    }
    cout << endl;
 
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
 
 
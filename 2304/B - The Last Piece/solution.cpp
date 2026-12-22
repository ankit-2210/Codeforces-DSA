#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
ll mod = 1e9 + 7;
using namespace std;
 
const ll N = 1e6 + 10;
 
void solve() {
    string s;
    cin >> s;
 
    int n = s.size();
    ll res = 1;
    bool flag = true;
    int i = n - 1;
    while (i >= 0) {
        if (s[i] == 'S') {
            res = (res * 2 + 1);
        }
        else {
            if (res == 1) {
                flag = false;
                break;
            }
            res++;
        }
        i--;
    }
 
    if (flag == true) {
        cout << res << endl;
    }
    else {
        cout << -1 << endl;
    }
 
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
 
 
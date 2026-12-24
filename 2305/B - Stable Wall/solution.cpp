#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
ll mod = 1e9 + 7;
using namespace std;
 
const ll N = 1e6 + 10;
 
static bool cmp(const string& a, const string& b) {
    return count(a.begin(), a.end(), '#')
        > count(b.begin(), b.end(), '#');
}
 
void solve() {
    int n, m;
    cin >> n >> m;
 
    vector<string> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
 
    sort(v.begin(), v.end(), cmp);
    bool flag = true;
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (v[i][j] == '#' && v[i - 1][j] == '.') {
                flag = false;
                break;
            }
        }
 
        if (flag == false) {
            break;
        }
    }
 
    if (flag == true) {
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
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
 
 
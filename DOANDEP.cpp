#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define faster() ios::sync_with_stdio(false); cin.tie(nullptr);
#define endl '\n'

const int maxn = 1e6;
int a[maxn+10], n;

int main() {
    faster();
    if (!(cin >> n)) return 0;
    for(int i = 1; i <= n; i++) cin >> a[i];
    ll t = 0;
    ll l = 0;
    for(int i = 1; i < n; i++) {
        if ((a[i] % 2) != (a[i+1] % 2)) {
            l++;
        } else {
            l=1;
        }
       t = max(t,l);
    }
    cout << t << endl;
    return 0;
}

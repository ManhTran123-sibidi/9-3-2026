#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define ld long double

#define pb push_back
#define pf push_front
#define fi first
#define se second

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define faster() ios::sync_with_stdio(false); cin.tie(nullptr);
#define endl '\n'

#define yes cout << "YES\n"
#define no  cout << "NO\n"

#define pii pair<int,int>
#define pll pair<ll,ll>
#define vi vector<int>
#define vl vector<ll>
const int maxn = 1e6;
int a[maxn+10],d[maxn+10],n;
vi v;
int main() {
    faster();
    cin>>n;
    for(int i=1;i<=maxn;i++) {
        for(int j=i*2;j<=maxn;j+=i) {
            d[j]+=i;
        }
    }
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        v.pb(d[i]);
    }
    for(int i:v) cout<<i<< " ";
    return 0;
}

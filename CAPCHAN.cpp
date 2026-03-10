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
const ll maxn = 1e6;
ll a[maxn+10],cap,d=0,n;
int main() {
    faster();
    cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        if(a[i]%2==0) d++;
    }
    cap = n*(n-1)/2;
    ll cap1 = d*(d-1)/2;
    ll le = n-d;
    cout<<cap-le*(le-1)/2;
    return 0;
}

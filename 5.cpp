#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
const int MOD = 1e9 + 7;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) {
        int n,m;
        cin >> n >> m;
        vector<int> a[n];
        f(i,n) {
            f(j,m) {
                int x;
                cin >> x;
                a[i].push_back(x);
            }
        }
        ll ans = 0;
        vector<vector<ll>> b(n, vector<ll>(m));
        vector<ll>res;
        f(i,n) {
            b[i][0] = a[i][0];
            ans += b[i][0];
            f(j,m-1) {
                b[i][j+1] = b[i][j] + a[i][j+1];
                ans += b[i][j+1];
            }
            res.push_back(b[i][m-1]);
        }
        sort(res.begin(),res.end(),greater<int>());
        int j = 1;
        for(int i = 0; i < res.size(); i++) {
            ans += 1LL*(n-j)*m*res[i];
            j++;
        }
        cout << ans << endl;
    }
}
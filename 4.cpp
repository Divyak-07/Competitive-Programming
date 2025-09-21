#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
const int MOD = 1e9 + 7;
const int N = 1e6;
ll graph[N][3];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        ll x_cnt = 0;
        ll y_cnt = 0;
        for(int i = 0; i < n-1; i++) {
            ll u,v,x,y;
            cin >> u >> v >> x >> y;
            graph[u].push_back({v,x,y});
            graph[v].push_back({u,x.y});
            if(x>=y) x_cnt++;
            else y_cnt++;
        }
        vector<ll>p(n);
        if(x_cnt >= y_cnt) {
            for(int i = n; i>=1; i--) {
                p[i] = i;
            }
            for(int i = 1; i <= n-1; i++) {
                if(graph[i][1] < graph[i][2]) {
                    swap(p[i],p[graph[i][0]]);
                }
            }
        }else{
            f(i,n) {
                p[i] i+1;
            }
            for(int i = 1; i <= n-1; i++) {
                if(graph[i][1] > graph[i][2]) {
                    swap(p[i],p[graph[i][0]]);
                }
            }
        }
        f(i,n) {
            cout << p[i] << " ";
        }
        cout << "\n";
    }
}
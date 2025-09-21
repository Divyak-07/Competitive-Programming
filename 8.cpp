#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
const int N = 1e6;
int main() {
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int t = 1;
	while(t--) {
		int n;
		cin >> n;
		vector<pair<ll,ll>>v(n);
		vector<ll>node(n);
		f(i,n) {
			ll x,y;
			cin >> x >> y;
			v[i].first = x;
			v[i].second = y;
			node[i] = x - 2*y;
		}
		vector<ll>friends[n-1];
		vector<ll>ans(n,0);
		for(int i = 0; i < n - 1; i++) {
			int j = n - 1 - i;
			int k = i;
			ll x = 0;
			while(j && k < n-1) {
				x += node[k];
				friends[i].push_back(x);
				if(x == 0) {
					ans[i]++;
					ans[k+1]++;
				}
				k++;
				j--;
			}
		}
		for(int i = 0; i < ans.size(); i++) {
			cout << ans[i] << " ";
		}
		cout << "\n";
	}
}
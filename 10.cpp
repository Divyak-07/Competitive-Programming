#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
const int N = 1e6;
const int M = 1000000007;
int main() {
	int t = 1;
	while(t--) {
		int n;
		cin >> n;
		vector<ll>v(n);
		f(i,n) {
			cin >> v[i];
		}
		ll res = 0;
		f(i,n-1) {
			if(i%2 == 0) {
				res += (((abs(v[i]-v[i+1]))%M)*((abs(v[i]-v[i+1]))%M)*((abs(v[i]-v[i+1]))%M))%M;
			}else{
				res -= (((abs(v[i]-v[i+1]))%M)*((abs(v[i]-v[i+1]))%M)*((abs(v[i]-v[i+1]))%M))%M;
			}
		}
		ll ans = res%M;
		cout << ans << endl;
	}
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
const int N = 1e6;
const int M = 1000000007;
int main() {
	int t=1;
	while(t--) {
		int n;
		cin >> n;
		vector<ll>v(n);
		f(i,n) {
			cin >> v[i];
		}
		sort(v.begin(),v.end());
		vector<ll>diff;
		f(i,n-1) {
			diff.push_back(abs(v[i]-v[i+1]));
		}
		vector<ll>cal;
		for(int i = 0; i < diff.size()-1; i++) {
			cal.push_back(diff[i]*diff[i+1]);
		}
		ll sum = 0;
		for(int i = 0; i < cal.size(); i++) {
			sum += (cal[i])%M;
		}
		if(n>3) {	
			int a = v[0];
			int b = v[n-1];
			int mid = (n-1)/2;
			int mid2 = (n-1)/2 + 1;
			ll diff1 = abs(v[0] - v[mid]);
			ll diff2 = abs(v[mid] - v[n-1]);
			ll diff11 = abs(v[0] - v[mid2]);
			ll diff22 = abs(v[mid2] - v[n-1]);
			sum += (max((diff1*diff2),(diff11*diff22)))%M;
		}
		cout << (sum%M) << endl;
	}
}
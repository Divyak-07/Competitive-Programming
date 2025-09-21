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
		vector<int>a(n);
		vector<int>b(n);
		vector<int>c(n);
		f(i,n) {
			cin >> a[i];
		}
		f(i,n) {
			cin >> b[i];
		}
		f(i,n) {
			cin >> c[i];
		}
		sort(a.begin(),a.end());
		sort(b.begin(),b.end());
		sort(c.begin(),c.end());
		int sum1 = 0;
		int sum2 = 0;
		int sum3 = 0;
		f(i,n) {
			int a1 = max(max(a[i],b[i]),c[i]);
			int a2 = min(min(a[i],b[i]),c[i]);
			sum1 += max(max(a[i],b[i]),c[i]);
			sum3 += min(min(a[i],b[i]),c[i]);
			sum2 += ((a[i] + b[i] + c[i]) - (a1 + a2));
		}
		int S1 = sum1*sum1;
		int S2 = sum2*sum2;
		int S3 = sum3*sum3;
		int S = S1 + S2 + S3;
		int res = 0;
		f(i,n) {
			res += ((a[i]*a[i]) + (b[i]*b[i]) + (c[i]*c[i]));
		}
		res = (n-2)*res;
		S += res;
		cout << S%M << endl;
	}
}
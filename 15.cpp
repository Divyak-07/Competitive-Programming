#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
const int N = 1e6;
bool cmp(pair<int,int>a,pair<int,int>b) {
	if(a.first != b.first) {
	return a.first > b.first;
}
return a.second < b.second;
}
int LongestIncreasingSubsequenceLength(vector<ll>& a)
{
    if (a.size() == 0) return 0;
 
    vector<ll> tail(a.size(), 0);
    int length = 1; 
 
    tail[0] = a[0];
 
    for (int i = 1; i < a.size(); i++) {
 
        
        auto b = tail.begin(), e = tail.begin() + length;
        auto it = lower_bound(b, e, a[i]);
 
        if (it == tail.begin() + length)
            tail[length++] = a[i];
        else
            *it = a[i];
    }
 
    return length;
}
int main() {
	int t;
	cin >> t;
	while(t--) {
		int n;
		cin >> n;
		vector<pair<ll,ll>>v(n);
		vector<pair<ll,int>>diff(n);
		f(i,n) {
			ll x,y;
			cin >> x >> y;
			v[i].first = x;
			v[i].second = y;
		}
		sort(v.begin(),v.end(),cmp);
		vector<int>ans;
		vector<ll>b(n);
		f(i,n) {
			b[i] = v[i].second;
		}
		int bandsize = LongestIncreasingSubsequenceLength(b);
		cout << bandsize << endl;
	}
}
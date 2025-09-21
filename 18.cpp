#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
const int N = 1e6;
int symmetricSubarrays(vector<ll> &a) {
	int count = 0;
	for(int mid = 0; mid < a.size(); mid++) {
		int left = mid, right = mid;
		while(left >= 0 && right < a.size() && a[left] == a[right]) {
			count++;
			left--;
			right++;
		}
	}
	for(int mid = 0; mid < a.size() - 1; mid++) {
		int left = mid, right = mid + 1;
		while(left >= 0 && right < a.size() && a[left] == a[right]) {
			count++;
			left--;
			right++;
		}
	}
	return count;
}
int skewSubarrays(vector<ll> &b, bool isPositive) {
	int count = 0;
	for(int i = 0; i < b.size(); i++) {
		unordered_map<int,int>freq;
		int diff = 0;
		for(int j = i; j < b.size(); j++) {
			if(j > i) {
				if(b[j] > b[j-1]) diff++;
				else if(b[j] < b[j-1]) diff--;
			}
			if(isPositive ? (diff > 0) : (diff < 0)) {
				count++;
			}
			freq[diff]++;
		}
	}
	return count;
}
int main() {
	int t = 1;
	while(t--) {
		int n,k;
		cin >> n >> k;
		vector<ll>v(n);
		f(i,n) {
			cin >> v[i];
		}
		int count1 = symmetricSubarrays(v);
		int count2 = skewSubarrays(v,true);
		int count3 = skewSubarrays(v,false);
		cout << count1 << " " << count2 << " " << count3 << endl;
	}
}
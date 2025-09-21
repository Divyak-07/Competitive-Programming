#include<bits\stdc++.h>
using namespace std;
int maxSubarraySum(vector<int> &v,int l, int index) {
    int res = v[l];
    int maxEnding = v[l];
    
    for (int i = l+1; i <= index; i++) {
      
        // Find the maximum sum ending at index i by either extending 
        // the maximum sum subarray ending at index i - 1 or by
        // starting a new subarray from index i
        maxEnding = max(maxEnding + v[i], v[i]);
      
        // Update res if maximum subarray sum ending at index i > res
        res = max(res, maxEnding);
    }

    return res;
}
int maxSubarraySum1(vector<int> &v,int l, int index) {
    int res = v[l];
    int maxEnding = v[l];
    
    for (int i = l+1; i <= index; i++) {
      
        // Find the maximum sum ending at index i by either extending 
        // the maximum sum subarray ending at index i - 1 or by
        // starting a new subarray from index i
        maxEnding = maxEnding + v[i];
      
        // Update res if maximum subarray sum ending at index i > res
        res = max(res, maxEnding);
    }

    return res;
}

int main() {
	int t;
	cin >> t;
	while(t--) {
		int n;
		cin >> n;
		vector<int>v(n);
		int x = 1;
		int index = n-1;
		for(int i = 0; i < n; i++) {
			int y;
			cin >> y;
			v[i] = y;
			if(y != 1 && y != -1) {
				x = y;
				index = i;
			}
		}
		if(x == 1) {
			int mx = maxSubarraySum(v,0,index);
			for(int i = 0; i < n; i++) {
				v[i] *= -1;
			}
			int mn = maxSubarraySum(v,0,index);
			set<int>ans;
			ans.insert(0);
			for(int i = -mn; i <= mx; i++) {
				ans.insert(i);
			}
			cout << ans.size() << endl;
			for(int value : ans) {
				cout << value << " ";
			}
			cout << "\n";
		}
		else{
			int mx1 = 0;
			int mn1 = 0;
			int mx11 = 0;
			int mn11 = 0;
			if(index != 0) {
			reverse(v.begin(),v.end() - n + index);
			mx1 = maxSubarraySum(v,0,index - 1);
			mx1 = max(0,mx1);
			mx11 = maxSubarraySum1(v,0,index - 1);
			mx11 = max(0,mx11);
			for(int i = 0; i <= index - 1; i++) {
				v[i] *= -1;
			}
			mn1 = maxSubarraySum(v,0,index - 1);
			mn1 = max(0,mn1);
			mn11 = maxSubarraySum1(v,0,index - 1);
			mn11 = max(0,mn11);
		}
		else {
			mx1 = 0;
			mn1 = 0;
			mx11 = 0;
			mn11 = 0;
		}
		int mx2 = 0;
		int mn2 = 0;
		int mx22 = 0;
		int mn22 = 0;
		if(index != n - 1) {
			mx2 = maxSubarraySum(v,index + 1,n-1);
			mx2 = max(0,mx2);
			mx22 = maxSubarraySum1(v,index + 1,n - 1);
			mx22 = max(0,mx22);
			for(int i = index + 1; i < n; i++) {
				v[i] *= -1;
			}
			mn2 = maxSubarraySum(v,index + 1,n-1);
			mn2 = max(0,mn2);
			mn22 = maxSubarraySum1(v,index + 1,n - 1);
			mn22 = max(0,mn22);
		}
		else{
			mx2 = 0;
			mn2 = 0;
			mx22 = 0;
			mn22 = 0;
		}
			set<int>ans;
			ans.insert(0);
			for(int i = -mn1; i <= mx1; i++) {
				ans.insert(i);
			}
			for(int i = -mn2; i <= mx2; i++) {
				ans.insert(i);
			}
			int mx3 = mx11 + mx22 + x;
			int mn3 = (-mn11) + (- mn22) + x;
			ans.insert(x);
			for(int i = mn3; i <= mx3; i++) {
				ans.insert(i);
			}
			cout << ans.size() << endl;
			for(int value : ans) {
				cout << value << " ";
			}
			cout << "\n";
		}
	}
}
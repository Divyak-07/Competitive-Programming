#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)

ll binarySearch(vector<ll> &v, ll x) {
    int lo = 0;
    int hi = v.size() - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (v[mid] == x) return mid;  // Found exact match
        else if (v[mid] < x) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;  // Return -1 if no match found
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<ll> v(n);
        f(i, n) {
            cin >> v[i];
        }
        sort(v.begin(), v.end());

        vector<int> hash(n + 1, 0);
        f(i, n) {
            hash[v[i]]++;
        }

        bool ans = false;
        f(i, n + 1) {
            if (hash[i] > 1) {
                ans = true;
                break;
            }
        }

        vector<ll> doub;
        f(i, n + 1) {
            if (hash[i] >= 2) {
                doub.push_back(i);
            }
        }

        vector<int> res(4, -1);  // Initialize result to a default invalid value

        for (int i = 0; i < doub.size(); i++) {
            ll c = doub[i];
            for (int j = 0; j < v.size(); j++) {
                ll a = v[j];
                ll x = a - 2 * c;
                int b = binarySearch(v, x);
                if (b != -1) {  // Found the valid index for x
                    res[0] = c;
                    res[1] = c;
                    res[2] = a;
                    res[3] = v[b];
                    break;
                }
            }
            if (res[0] != -1) break;  // Found a valid result, break the outer loop
        }

        sort(res.begin(), res.end());

        if (!ans) {
            cout << -1 << endl;
        } else {
            f(i, 4) {
                cout << res[i] << " ";
            }
            cout << "\n";
        }
    }
}

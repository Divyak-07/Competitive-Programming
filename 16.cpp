#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i, n) for (int i = 0; i < n; i++)

bool cmp(pair<ll, pair<ll, int>> a, pair<ll, pair<ll, int>> b) {
    if (a.first != b.first)
        return a.first > b.first;
    return a.second.first < b.second.first;
}

pair<int, vector<int>> LongestIncreasingSubsequenceIndices(vector<ll> &a) {
    if (a.empty()) return {0, {}};

    vector<ll> tail(a.size());
    vector<int> index(a.size()), parent(a.size(), -1);
    int length = 1;

    tail[0] = a[0];
    index[0] = 0;

    for (int i = 1; i < a.size(); i++) {
        auto it = lower_bound(tail.begin(), tail.begin() + length, a[i]);
        int pos = it - tail.begin();

        tail[pos] = a[i];
        index[pos] = i;
        if (pos > 0) parent[i] = index[pos - 1];
        if (pos == length) length++;
    }

    vector<int> lisIndices;
    int lastIndex = index[length - 1];
    while (lastIndex != -1) {
        lisIndices.push_back(lastIndex);
        lastIndex = parent[lastIndex];
    }
    reverse(lisIndices.begin(), lisIndices.end());

    return {length, lisIndices};
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<pair<ll, pair<ll, int>>> v(n);

        f(i, n) {
            ll x, y;
            cin >> x >> y;
            v[i] = {x, {y, i + 1}};
        }

        sort(v.begin(), v.end(), cmp);
        vector<ll> b(n);
        vector<int> originalIndices(n);

        f(i, n) {
            b[i] = v[i].second.first;
            originalIndices[i] = v[i].second.second;
        }

        auto result = LongestIncreasingSubsequenceIndices(b);
        int bandsize = result.first;
        vector<int> lisIndices = result.second;

        cout << bandsize << endl;
        for (int idx : lisIndices) {
            cout << originalIndices[idx] << " ";
        }
        cout << endl;
    }
}

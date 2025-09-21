#include <bits/stdc++.h>
using namespace std;

class SlidingMedian {
    multiset<long long> left, right;
    
    void balance() {
        while (left.size() > right.size() + 1) {
            right.insert(*left.rbegin());
            left.erase(prev(left.end()));
        }
        while (right.size() > left.size()) {
            left.insert(*right.begin());
            right.erase(right.begin());
        }
    }
public:
    void insert(long long num) {
        if (left.empty() || num <= *left.rbegin())
            left.insert(num);
        else
            right.insert(num);
        balance();
    }
    void erase(long long num) {
        if (left.find(num) != left.end())
            left.erase(left.find(num));
        else if (right.find(num) != right.end())
            right.erase(right.find(num));
        balance();
    }
    double get_median() {
        if (left.size() > right.size()) return *left.rbegin();
        return (*left.rbegin() + *right.begin()) / 2.0;
    }
};

long long countSymmetricSubarrays(const vector<long long>& a, int k) {
    int n = a.size();
    long long count = 0;
    for (int i = 0; i <= n - k; i++) {
        int l = i, r = i + k - 1;
        while (l < r && a[l] == a[r]) l++, r--;
        if (l >= r) count++;
    }
    return count;
}

long long countSkewSubarrays(const vector<long long>& v, int k, bool isPositive) {
    int n = v.size();
    long long count = 0;
    SlidingMedian medianFinder;
    unordered_map<long long, int> freq;
    long long windowSum = 0;
    
    for (int i = 0; i < k; i++) {
        medianFinder.insert(v[i]);
        freq[v[i]]++;
        windowSum += v[i];
    }
    
    for (int i = 0; i <= n - k; i++) {
        double median = medianFinder.get_median();
        double mean = (double)windowSum / k;
        
        int max_freq = 0, mode = v[i];
        for (pair<const long long, int> &p : freq) {
            long long num = p.first;
            int f = p.second;
            if (f > max_freq || (f == max_freq && num > mode)) {
                max_freq = f;
                mode = num;
            }
        }
        
        if ((mean > median && median > mode && isPositive) ||
            (mean < median && median < mode && !isPositive)) {
            count++;
        }
        
        if (i + k < n) {
            medianFinder.erase(v[i]);
            freq[v[i]]--;
            if (freq[v[i]] == 0) freq.erase(v[i]);
            
            medianFinder.insert(v[i + k]);
            freq[v[i + k]]++;
            windowSum -= v[i];
            windowSum += v[i + k];
        }
    }
    return count;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, k;
    cin >> n >> k;
    vector<long long> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    
    long long count1 = countSymmetricSubarrays(v, k);
    long long count2 = countSkewSubarrays(v, k, true);
    long long count3 = countSkewSubarrays(v, k, false);
    
    cout << count1 << " " << count2 << " " << count3 << "\n";
    return 0;
}
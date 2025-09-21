#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1000000007;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    
    ll prod = 1;
    for (int i = 0; i < n; i++) {
        // Compute (1 - A[i]) modulo MOD. Adjust for negative numbers.
        ll term = (1 - A[i]) % MOD;
        if (term < 0) term += MOD;
        prod = (prod * term) % MOD;
    }
    
    // The answer is (1 - prod) modulo MOD.
    ll ans = (1 - prod) % MOD;
    if (ans < 0) ans += MOD;
    
    cout << ans << "\n";
    return 0;
}
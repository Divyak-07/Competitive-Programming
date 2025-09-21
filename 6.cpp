#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const ull UINF = ULLONG_MAX;

ull safeMul(ull a, ull b) {
    if (a == 0 || b == 0) return 0;
    if (a > UINF / b) return UINF;
    return a * b;
}

ull intPow(ull base, long long exp) {
    if (exp < 0) return UINF;
    ull res = 1;
    while (exp > 0) {
        if (exp & 1) {
            res = safeMul(res, base);
            if (res == UINF) return UINF;
        }
        exp >>= 1;
        if (exp) {
            base = safeMul(base, base);
            if (base == UINF) return UINF;
        }
    }
    return res;
}

ull sumDigitsBase3ULL(ull x) {
    ull s = 0;
    while (x > 0) {
        s += x % 3;
        x /= 3;
    }
    return s;
}

vector<ll> maximizeCoeffs(ll n_in, ll k_in) {
    if (n_in < 0 || k_in < 0) return {};
    ull n = (ull)n_in;
    ull k = (ull)k_in;
    if (n == 0) return vector<ll>(1, 0);
    vector<ull> pow3;
    ull p = 1;
    while (p <= UINF / 3) { pow3.push_back(p); p *= 3; }
    pow3.push_back(p);
    int maxP = (int)pow3.size();
    vector<ull> coeff(maxP, 0);
    ull used = 0;
    ull remain = n;
    for (int i = 0; i < maxP && remain > 0 && used < k; ++i) {
        ull power = pow3[i];
        if (power == 0) break;
        ull hi = min<ull>(k - used, remain / power);
        if (hi == 0) continue;
        ull lo = 0, best = 0;
        while (lo <= hi) {
            ull mid = (lo + hi) >> 1;
            ull rem = remain - mid * power;
            ull need = sumDigitsBase3ULL(rem);
            if (need <= (k - used - mid)) {
                best = mid;
                lo = mid + 1;
            } else {
                if (mid == 0) break;
                hi = mid - 1;
            }
        }
        if (best > 0) {
            coeff[i] = best;
            used += best;
            remain -= best * power;
        }
    }
    if (remain != 0) return {};
    while (!coeff.empty() && coeff.back() == 0) coeff.pop_back();
    if (coeff.empty()) coeff.push_back(0);
    vector<ll> out; out.reserve(coeff.size());
    for (ull x : coeff) out.push_back((ll)x);
    return out;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        ll n, k;
        cin >> n >> k;
        auto coeff = maximizeCoeffs(n, k);
        if (coeff.empty()) {
            cout << -1 << '\n';
            continue;
        }
        if (n == 0 && coeff.size() == 1 && coeff[0] == 0) {
            cout << 0 << '\n';
            continue;
        }
        vector<ull> pow3;
        ull p = 1;
        while (p <= UINF / 3) { pow3.push_back(p); p *= 3; }
        pow3.push_back(p);
        ull cost = 0;
        bool overflow = false;
        for (size_t i = 0; i < coeff.size(); ++i) {
            ull c = (ull)coeff[i];
            if (c == 0) continue;
            if (i == 0) {
                ull a = intPow(3, 1);
                if (a == UINF) { overflow = true; break; }
                ull term = safeMul(c, a);
                if (term == UINF) { overflow = true; break; }
                cost = (cost > UINF - term) ? UINF : cost + term;
            } else {
                ull a = intPow(3, (long long)(i + 1));
                ull b = intPow(3, (long long)(i - 1));
                if (a == UINF || b == UINF) { overflow = true; break; }
                ull ib = safeMul((ull)i, b);
                if (ib == UINF) { overflow = true; break; }
                ull term1 = safeMul(c, a);
                ull term2 = safeMul(c, ib);
                if (term1 == UINF || term2 == UINF) { overflow = true; break; }
                if (cost > UINF - term1) { overflow = true; break; }
                cost += term1;
                if (cost > UINF - term2) { overflow = true; break; }
                cost += term2;
            }
        }
        if (overflow || cost == UINF) cout << -1 << '\n';
        else cout << cost << '\n';
    }
    return 0;
}

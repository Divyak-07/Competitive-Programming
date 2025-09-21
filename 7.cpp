#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    ll N,d,D;
    cin >> N >> d >> D;

    
    ll g = __gcd(d, D);
    ll Dpr = D / g;

   
    if(Dpr % 2 == 0 || Dpr % 5 == 0){
        cout << 0;
        return 0;
    }

    
    ll m = -1;
    ll r = 0; 
    for (int i = 1; i <= Dpr; i++){
        r = (r * 10 + 1) % Dpr;
        if(r == 0){
            m = i;
            break;
        }
    }
    
   
    if(m == -1){
        cout << 0;
        return 0;
    }
    
   
    ll ans = N / m;
    cout << ans;
    
    return 0;
}

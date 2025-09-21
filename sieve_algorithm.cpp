#include<bits\stdc++.h>
using namespace std;
const int N = 1e7+10;
vector<bool>isPrime(N,1);
int main() {
	isPrime[0] = isPrime[1] = false;
	for(int i = 2; i < N; i++) {
		if(isPrime[i] == true) {                        // TC = Nlog(log(N))
			for(int j = 2*i; j < N; j += i) {
				isPrime[j] = false;
			}
		}
	}
	int q;
	cin >> q;
	while(q--) {
		int num;
		cin >> num;
		if(isPrime[num]) {
			cout << "prime\n";
		}else{
			cout << "not prime\n";
		}
	}
}
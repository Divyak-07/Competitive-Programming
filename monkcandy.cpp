#include<bits\stdc++.h>
using namespace std;
int main() {
	int t;
	cin >> t;
	while(t--) {
	int N,k;
	long long count = 0;
	cin >> N >> k;
	multiset<long long>s;
	for(int i = 0;i<N;i++) {
	int x;
	cin >> x;
	s.insert(x);
	}
	while(k--) {
	 long long cnt = 0;
     multiset<long long> :: iterator it = s.end();
     it--;
     count = count + (*it);
     cnt = *it;
     s.erase(it);
     s.insert(cnt/2);
     }
     cout << count << endl;
	}
}
//O(10*10^5 + 10*10^5*) 
#include<bits\stdc++.h>
using namespace std;
int main() {
	int t;
	cin >> t;
	while(t--) {
	map<int,int>m;
	map<int,int>n;
	int N,M;
	int j;
	cin >> N >> M;
	for(j = 0;j<N;j++) {
	long long x;
	cin >> x;
	m[x] = j;
	}
	for(int i = 0;i<M;i++) {
	long long x;
	cin >> x;
	n[i] = x;
	}
	for(int i = 0;i<M;i++) {
	auto it = m.find(n[i]);
	if(it == m.end()) {
	cout << "NO" << endl;
	}
	else {
	cout << "YES" << endl;
    }
    m[n[i]] = j;
	j++;
	}
	}
}
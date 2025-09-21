#include<bits\stdc++.h>
using namespace std;
void print(set<string>&s) {
	for(string value : s) {
	cout << value << endl;
	}
}
int main() {
	int t;
	cin >> t;
	while(t--) {
	set<string>s;
	int N;
	cin >> N;
	for(int i = 0;i<N;i++) {
	string n;
	cin >> n;
	s.insert(n);
	}
	print(s);
	}
}
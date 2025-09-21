#include<bits\stdc++.h>
using namespace std;
int main() {
	int n;
	cin >> n;
	vector<int>a(n);
	for(int i = 0;i<n;i++) {
	cin >> a[i];
	}
	sort(a.begin(),a.end());
	for(int i = 0;i<n;i++) {
	cout << a[i] << " ";
	}
	cout << endl;
	auto it = upper_bound(a.begin(),a.end(),5);
	auto it2 = lower_bound(a.begin(),a.end(),6);
	if(it == a.end()) {
	cout << "Not Found";
	return 0;
	}
	if(it2 == a.end()) {
	cout << "Not Found";
	return 0;
	}
	cout << *it << " " << *it2 << endl;
}
#include<bits\stdc++.h>
using namespace std;
int main() {
	vector<int>v = {
		 {1,5,8,9,5}
	};
	auto it = find(v.begin(),v.end(),8);
	cout << (it - v.begin()) << endl;
}
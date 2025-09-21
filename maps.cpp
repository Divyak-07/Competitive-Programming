#include<bits\stdc++.h>
using namespace std;
void print(map<int,string>&m) {
	cout << m.size() << endl;
	for(auto &pr : m) {
		cout << pr.first << " " << pr.second << endl;
	}
}
// int main() {
// 	map<int,string>m;
// 	m[1] = "abc"; // O(logn)
// 	m[5] = "cdc";
// 	m[3] = "acd";
// 	m.insert({4,"afg"});
// 	// map<int,string> :: iterator it;
// 	// for(it = m.begin();it != m.end();it++) {
// 	// cout << (*it).first << " " << (*it).second << endl;
// 	// }
// 	for(auto &pr : m) {
// 		cout << pr.first << " " << pr.second << endl;
// 	}
// }
int main() {
	map<int,string>m;
	m[1] = "abc"; // O(logn)  but in unordered map it is O(1)
	m[5] = "cdc";
	m[3] = "acd";
	m[6] = "a";
	m[5] = "cde";
	auto it = m.find(7); //O(logn)
	m.erase(3); //O(logn)
	// m.clear(); //clears map
	// if(it == m.end()) {
	// 	cout << "NO VALUE";
	// }
	// else{
	// 	cout << (*it).first << " " << (*it).second << endl;
	// }
	print(m);
}
#include<bits\stdc++.h>
using namespace std;
// int main() {
// 	//swap two numbers using xor operator
// 	int a = 4, b = 6;
// 	a = a^b;
// 	b = b^a; // b-->a
// 	// b = b^(a^b) ==> b^b^a
// 	a = a^b; // a-->b
// 	// a = (a^b)^a ==> a^a^b --> b
// 	cout << a << endl;
// 	cout << b << endl;
// }
/*Given array a of n integers. All integers are present in every count 
except one. Find that one integer which has odd count in O(N) time 
complexity and O(1) space;
N < 10^5
a[i] < 10^5
*/ 
int main() {
	int n;
	cin >> n;
	int x;
	int ans = 0;
	for(int i = 0;i<n;i++) {
		cin >> x;
		ans ^= x;
	}
	cout << ans << endl;
}
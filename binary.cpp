#include<bits\stdc++.h>
using namespace std;
void printBinary(int num){
	for(int i = 10;i>=0;i--){
		cout << ((num >> i) & 1);
	}
	cout << endl;
}
int main(){
	printBinary(9);
	int a = 9;
	int i = 1;
	if((a & (1<<i)) != 0) {
		cout << "set bit" << endl;
	}
	else{
		cout << "not set bit" << endl;
	}
	//bit set
	printBinary(a | (1<<1));

	//bit unset
	printBinary(a & (~(1<<3)));

	//toggle

	int ct = 0;
	printBinary(a ^ (1<<2));
	for(int i = 31;i>=0;i--) {
		if((a & (1<<i)) != 0){
			ct++;
		}
	}
	cout << ct << endl;

	cout << __builtin_popcount(a) << endl;
	cout << __builtin_popcountll((1LL<<35)-1) << endl;
}

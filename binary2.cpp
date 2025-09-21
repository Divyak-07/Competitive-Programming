#include<bits\stdc++.h>
using namespace std;
void printBinary(int num){
	for(int i = 10;i>=0;i--){
		cout << ((num >> i) & 1);
	}
	cout << endl;
}
// int main() {
// 	for(int i = 0;i<8;i++) {
// 		printBinary(i);
// 		if(i&1) {
// 			cout << "odd\n";
// 		}
	
// 		else{
// 		cout << "even\n";
// 		}
// 	}
// }
// int main() {
// 	int n = 5;
// 	cout << (n>>1) << endl; //divide by 2
// 	cout << (n<<1) << endl; //multiply by 2
// }
// int main() {
// 	for(char c = 'A';c <= 'E';++c) {
// 		cout << c << endl;
// 		printBinary(int(c));
// 	}
// 	for(char c = 'a';c <= 'e';++c) {
// 		cout << c << endl;
// 		printBinary(int(c));
// 	}
// 	char A = 'A';
// 	char a = A | (1<<5);
// 	cout << a << endl;
// 	cout << char(a& (~(1<<5))) << endl;
// }
// int main() {
// 	char B = 'B';
// 	//uppercase to lowercase
// 	char b = 'B' | ' ';
// 	cout << b << endl;

// 	//lowercase to uppercase
// 	char d = 'd';
// 	char D = (d&'_');
// 	cout << D << endl;
// }
// int main() {
// 	printBinary(59);
// 	int a = 59;
// 	//clear LSB upto ith bit
// 	int i = 4;
// 	int b = (a & (~((1<<(i+1))-1)));
// 	printBinary(b);
// 	//clear MSB after ith bit
// 	i = 3;
// 	int c = (a & ((1<<(i+1))-1));
// 	printBinary(c);
// }
int main() {
	//check power of two
	int n = 16;
	if(n & (n-1)) {
		cout << "Not power of 2";
	}else{
		cout << "power of 2";
	}
}
#include<bits\stdc++.h>
using namespace std;
double eps = 1e-6;
double multiply(double mid,int n) {
	double ans = 1;
	for(int i = 0;i<n;i++) {
		ans *= mid;
	}
	return ans;
}
int main() {
	double x;
	int n;
	cin >> x >> n;
	double lo = 1, hi = x, mid;
	while(hi - lo > eps) {                        //plog(N*(10^d)
		mid = (lo + hi)/2;                        //time complexity of pth root 
		if(multiply(mid,n) < x) {                 //of number N with d decimal 
			lo = mid;							  //accuracy
		}else{
			hi = mid;
		}
	}
	cout << lo << endl;
}
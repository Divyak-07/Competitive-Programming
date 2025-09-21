#include<bits\stdc++.h>
using namespace std;
int main() {
	int t;
	cin >> t;
	while(t--) {
		int n;
		cin >> n;
		vector<int>num_bricks(n);
		for(int i = 0;i<n;i++) {
			int x;
			cin >> x;
			num_bricks[i] = x;
		}	
		int happy_days = 1;
		int j = 1;
		for(int i = 1;i<n-1;i++) {
			if(num_bricks[i] >= 8*j && num_bricks[i] < 8*(j+1)) {
				if((num_bricks[i] - 8*j) == 0) {
				happy_days++;
			}
				if((num_bricks[i] - 8*j) > 0) {
				num_bricks[i+1] += (num_bricks[i] - 8*j);
				}
				j++;
			}
				else if(num_bricks[i] >= 8*j && num_bricks[i] < 8*(j+1)){
					int k = j;
					int bricks = num_bricks[i];
					while(num_bricks[i] >= 8*(j+1)){
						j++;
						num_bricks[i] = num_bricks[i] - 8*j;
					}
					j--;
					if((num_bricks[i]) == 0) {
					happy_days++;
				}
					num_bricks[i+1] += (bricks - num_bricks[i]);
					j++;
				}
				else{
					num_bricks[i+1] += num_bricks[i];
				}
			}
			if(n>1 && num_bricks[n-1] != 0) {
				happy_days++;
			}
			cout << happy_days << endl;
	}
}
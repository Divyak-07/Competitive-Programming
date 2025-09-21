#include<bits\stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
const int N = 1e6;
bool vis[N];
vector<int> f[N];
vector<int> g[N];

int dfs(int vertex, int operations) {
	/*Take action on vertex after entering the vertex*/
	vis[vertex] = true;
	for(int child : g[vertex]) { 
		if(vis[child]) continue;
		/*Take action on child before entering the child node*/
		bool isvertex = false;
		for(auto ver : f[vertex]) {
			if(ver == child) {
				isvertex = true;
				break;
			}
		}
		if(!isvertex) {
			f[vertex].push_back(child);
			operations++;
		}
		dfs(child,operations);
		/*Take action on child after exiting child node*/
	}
	/*Take action on vertex before exiting the vertex*/
	return operations;
}

int dfs1(int vertex, int ans) {
	/*Take action on vertex after entering the vertex*/
	vis[vertex] = true;
	for(int child : f[vertex]) { 
		if(vis[child]) continue;
		/*Take action on child before entering the child node*/
		bool isvertex = false;
		for(auto ver : g[vertex]) {
			if(child == ver) {
				isvertex = true;
				break;
			}
		}
		if(!isvertex) {
			f[vertex].erase(f[vertex].find(child));
			ans++;
		}
		dfs(child,operations);
		/*Take action on child after exiting child node*/
	}
	/*Take action on vertex before exiting the vertex*/
	return ans;
}

int main() {
	int t;
	cin >> t;
	while(t--) {
		int n,m1,m2;
		cin >> n >> m1 >> m2;
		f(i,m1) {
			int x,y;
			cin >> x >> y;
			f[x].push_back(y);
			f[y].push_back(x);
		}
		f(i,m2) {
			int x,y;
			cin >> x >> y;
			g[x].push_back(y);
			g[y].push_back(x);
		}
		int operations = 0;
		int ans = dfs(1,operations);
		int res = dfs1(1,ans);
		cout << res <<endl;
	}
}
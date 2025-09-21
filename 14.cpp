#include<bits/stdc++.h>
using namespace std;

int main() { 
int n; 
cin >> n;


if (n < 5) {
    cout << -1 << endl;
}
else{

set<pair<int, int>> edges;

for (int i = 1; i <= n; i++) {
    int a = (i % n) + 1;
    int b = ((i + 1) % n) + 1;
    int c = ((i + n - 2 - 1) % n) + 1;
    int d = ((i + n - 4 - 1) % n) + 1;
    
    edges.insert({min(i, a), max(i, a)});
    edges.insert({min(i, b), max(i, b)});
    edges.insert({min(i, c), max(i, c)});
    edges.insert({min(i, d), max(i, d)});
}


int b = (n - 2 == 0 || n - 2 == 2) ? n - 2 : 0;
for (int i = 1; i <= b; i++) {
    edges.insert({min(n + i, i), max(n + i, i)});
}


cout << edges.size() << endl;
for (auto edge : edges) {
    cout << edge.first << " " << edge.second << endl;
}

}

}
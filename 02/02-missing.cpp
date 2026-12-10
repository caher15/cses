#include<bits/stdc++.h>

using namespace std;

using ll = long long;

void solve(){
		int n;
		cin >> n;
		vector<bool> vis(n  +1, false);
		for(int i = 0; i < n -1; i++){
			int y;
			cin >> y;
			vis[y] = true;
			}
		for(int j = 1; j <= n; j++){
			if(!vis[j]){
				cout << j << "\n";
				}
			}
	}
	
	
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
	return 0;
	}

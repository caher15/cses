#include<bits/stdc++.h>

using namespace std;

using ll = long long;


//solution B: sum of Gauss
void solve(){
		long long n, sum = 0;
		cin >> n;
		for(int i = 0; i < n - 1; i++){
			int x;
			cin >> x;
			sum += x;
		}
		long long ans =  n * (n+1) / 2 - sum;
		cout << "ans\n";
		
	}
	
	
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
	return 0;
	}

#include<bits/stdc++.h>

using namespace std;


void solve(){
		string s;
		cin >> s;
		if(s.size() == 1) cout << 1 <<"\n";
		else{
		s = '#' + s;
		int n = s.size();
		int ans = 0, count = 0;
		for(int i = 1; i< n; i++){
			if(s[i] == s[i -1]){
				count++;
				ans = max(ans, count);
				}else{
					ans = max(ans, count);
					count = 1;
					}
			
			}
		cout << ans << "\n";
		}
	}
	
	
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
	return 0;
	}

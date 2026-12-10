#include<bits/stdc++.h>

using namespace std;


//option N: better use i != 0 -> skip the 1 value err & the adjacent plus 1

void solve(){
		string s;
		cin >> s;
		int n = s.size();
		int ans = 0, count = 0;
		for(int i = 0; i< n; i++){
			if(i != 0 && s[i] == s[i -1]){
				count++;
				
				}else{
					ans = max(ans, count);
					count = 1;
					}
			
			}
		ans = max(ans, count);
		cout << ans << "\n";
		}
	
	
	
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
	return 0;
	}

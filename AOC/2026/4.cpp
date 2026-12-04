#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define endl "\n"

void solve(){
    string s;
    ll ans = 0;

    while(cin >> s){
    	int n = s.size();
    	bool flag = 1;
    	for(int p=1; p<=n; p++){
    		string ptt(p, '?');
    		flag = 1;

    		for(int i=0; i<n; i++){
    			if(s[i]=='?') continue;

    			int j = i%p;
    			if(ptt[j]!='?' && ptt[j]!=s[i]){
    				flag = 0;
    				break;
    			}

    			ptt[j] = s[i];
    		}

    		if(flag){
    			ans += p;
    			break;
    		}
    	}

    	if(!flag) ans += n;
    }

    cout << ans << endl;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}
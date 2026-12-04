#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define endl "\n"

void solve(){
    vector<string> g;
    string s;

    while(cin >> s){
    	g.pb(s);
    }

    int n = sz(g);
    int m = sz(g[0]);

    ll ans = 0;

    for(int i=0; i<n; i++){
    	for(int j=0; j<m; j++){
    		if(g[i][j]!='#') continue;

    		for(int d = 1; i+d<n && j+d<m; d++){
    			if(g[i][j+d]=='#' && g[i+d][j]=='#' && g[i+d][j+d]=='#')
    				ans++;
    		}
    	}
    }

    cout << ans << endl;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}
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

    ll cnt = 0;
    for(int x=0; x<n; x++){
    	for(int y=0; y<m; y++){
    		if(g[x][y]!='#') continue;
    		for(int a=1; x+a<n; a++){
    			for(int b=0; b<=x && y+a+b<m; b++){
    				if(g[x+a][y+b]=='#' && g[x+a-b][y+a+b]=='#' && g[x-b][y+a]=='#') cnt++;
    			}
    		}
    	}
    }

    cout << cnt << endl;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}
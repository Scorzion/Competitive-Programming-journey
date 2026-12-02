#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define endl "\n"

void solve(){
	map<ll,ll> mp;
    ll x;

    while(cin >> x){
    	++mp[x];
    }

    set<ll> st;
    ll ans = 1LL;
    for(int i=0; i<3; i++){
    	auto best = mp.end();

    	for(auto it=mp.begin(); it!=mp.end(); ++it){
    		if(st.count(it->first)) continue;

    		if(best==mp.end() || it->second<best->second) 
    			best = it;
    	}

    	ans *= best->first;
    	st.insert(best->first);
    }

    cout << ans << endl;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}
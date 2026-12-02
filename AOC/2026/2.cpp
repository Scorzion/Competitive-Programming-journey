#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define endl "\n"

void solve(){
    string s;
    cin >> s;

    int n = s.size();
    vector<char> t = {'r', 'o', 'y', 'g', 'b', 'v', 'r', 'o', 'y', 'g', 'b', 'v'};

    ll ans = 0;
    char ch = 'r';
    for(int i=0; i<n; i++){
    	ll d = 0;
    	int idx = 0;
    	for(int j=0; j<12; j++){
    		if(t[j]==ch){
    			idx = j;
    			break;
    		}
    	}

    	for(int j=idx+1; j<12; j++){
    		if(t[j]==s[i]){
    			ans += (j-idx);
    			break;
    		}
    	}

    	ch = s[i];
    }

    cout << ans << endl;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}
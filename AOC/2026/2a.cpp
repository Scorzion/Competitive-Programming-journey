#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define endl "\n"

void comp(vector<char>& s, char ch, int freq){
	s.insert(s.end(), freq, ch);
}

void solve(){
    string a;
    cin >> a;

    int m = sz(a);
    map<char,int> mp;

    for(int i=0; i<m; i++){
    	++mp[a[i]];
    }
    vector<char> t = {'r', 'o', 'y', 'g', 'b', 'v', 'r', 'o', 'y', 'g', 'b', 'v'};
    vector<char> c = {'r', 'v', 'b', 'g', 'y', 'o'};
    vector<char> s;
    for(int i=0; i<6; i++){
    	comp(s, c[i], mp[c[i]]);
    }

    int n = s.size();
    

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
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()

void solve(){
    int n;
	cin >> n;
	vector<int> s(n);

	for(auto &it:s) cin >> it;

	int mex = -1;
	for(int i=0; i<n; ++i){
		if(i==0 && s[i] != 0){
			mex = 0;
			break;
		}

		if(i>0 && s[i]!=s[i-1]+1){
			mex = s[i-1]+1;
			break;
		}
	}

	if(mex == -1)
		mex = s[n-1]+1;
	cout << mex << endl;

	int y;
	cin >> y;
	
	while(y!=-1){
		cout << y << endl;
		cin >> y;
	}
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}
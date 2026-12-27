#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef pair<int,int>       pii;
typedef vector<int>         vi;
typedef vector<ll>          vll;
typedef vector<pii>         vpii;

#define _ ios::sync_with_stdio(false); cin.tie(nullptr);

#define pb             push_back
#define mp             make_pair
#define fi             first
#define se             second
#define MAX 10e5 + 10


int main(){ _
    
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        vector<pair<int, int>> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i].fi;
            v[i].se = i + 1;
        }
        sort(v.rbegin(), v.rend());
        ll ans = 0;
        ans += abs(v[0].se - 1);
        for (int i = 1; i < n; i++)
        {
            ans += abs(v[i].second - v[i - 1].second);
        }
        cout << ans << endl;
    }

    return 0;
}

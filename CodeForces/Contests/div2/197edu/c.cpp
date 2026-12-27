#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef long double         ld;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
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
        vi v(n);
        for (auto & c : v)
            cin >> c;
        map<int, int> seen;
        map<int, int> seen2;
        ll ans = 0;
        int min = -1;
        for (int i = 0; i < n; i++)
        {
            if (seen.find(v[i]) != seen.end())
            {
                if (seen.find(v[i])->second >= min)
                    ans++;
                if (seen2.find(v[i]) != seen2.end() && seen2.find(v[i])->second >= min)
                    ans++;
                min = max(min, seen.find(v[i])->second);
                seen2[v[i]] = seen[v[i]];
                seen[v[i]] = i;
                //cout << "num: " << v[i] << " em: " << i << endl;
            }
            else
            {
                seen[v[i]] = i;
            }
        }
        cout << ans << endl;
        }
    return 0;
}
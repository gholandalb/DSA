#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef long double         ld;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
typedef vector<int>         vi;
typedef vector<ll>          vll;
typedef vector<pii>         vpii;

#define pb             push_back
#define mp             make_pair
#define fi             first
#define se             second

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--)
    {
        int n, x; cin >> n >> x;
        vi v(n);
        for (auto & c : v) cin >> c;

        sort(v.begin(), v.end());

        vll pref(n);
        pref[0] = v[0];
        for (int i = 1; i < n; i++)
            pref[i] = pref[i-1] + v[i];
        int k = 0;
        ll ans = 0;
        for (int i = 0; i < n; i++)
        {
            k = 0;
            if (x >= pref[i])
                k = (x - pref[i])/(i + 1) + 1;
            ans += k;
        }
        cout << ans << endl;
    }
    return 0;
}
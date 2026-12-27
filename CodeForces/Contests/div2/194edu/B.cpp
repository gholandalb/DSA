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
    int t;
    cin >> t;
    while (t--)
    {
        ll x, y, k;
        cin >> x >> y >> k;
        unsigned long long ans = 0;
        for (ll i = 0; i < k; i++)
        {
            if (2*(x + i)> y+i)
            {
                ans += (y-x)*(k-i);
                break;
            }
            ans += (y+i)%(x+i);
        }
        cout << ans << endl;
    }
    return 0;
}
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
#define INF            10e4


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll a, x; cin >> a >> x;
    for (ll i = 1; i < 10e5; i++)
    {
        if ((x*i)%a == 1 && x*i > a)
        {
            cout << i;
            return 0;
        }
    }
    cout << -1;
    return 0;
}
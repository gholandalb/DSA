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

    ll n; cin >> n;
    ll t = 0, l = 0;
    for (ll i = 1; i <= n; i++)
    {
        if (1 & i)
            t += i;
        else
            l += i;
    }
    if (abs(t - l) & 1)
        cout << "IMPAR";
    else
        cout << "PAR";
    return 0;
}
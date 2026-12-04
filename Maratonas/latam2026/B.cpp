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
const int MAXN = 2 * 1e5 + 10;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, d; cin >> n >> d;
    vector<pair<ld, ll>> A, B;
    vll pesos(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        ld a, b;
        ll p;
        cin >> a >> b >> p;
        pesos[i] = p;

        A.pb(mp(b/a, i));
        B.pb(mp(b/(d - a), i));
    }
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());
    // for (auto c : A)
    //     cout << c.se << " ";
    // cout << endl;
    // for (auto c : B)
    //     cout << c.se << " ";

    return 0;
}


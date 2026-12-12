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
    cin.tie(nullptr);

    int n; cin >> n;
    int ans = 1, atual = 1;

    vi v(n);
    for (auto & c : v)
        cin >> c;
    for (int i = 1; i < n; i++)
    {
        if (v[i] < v[i - 1])
            atual = 1;
        else
        {
            atual++;
            ans = max(atual, ans);
        }
    }
    cout << ans;

    return 0;
}
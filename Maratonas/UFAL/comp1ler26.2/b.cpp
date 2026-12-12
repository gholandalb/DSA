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

    int n; cin >> n;
    vi v(n);
    for (auto& c : v)
    {
        cin >> c;
    }
    sort(v.begin(), v.end());
    vi a(n);
    int l = 0, r = n - 1;
    for (int i = 0; i < n; i++)
    {
        if (i%2 == 0)
        {
            a[l] = v[i];
            l++;
        }
        else
        {
            a[r] = v[i];
            r--;
        }
    }
    //for (auto c : a)
    //{
    //    cout << c << " ";
    //}
    //cout << endl;
    int ans = abs(a[0] - a[n - 1]);
    for (int i = 0; i < n - 1; i++)
    {
        ans = max(ans, abs(a[i] - a[i + 1]));
    }
    cout << ans;
    return 0;
}
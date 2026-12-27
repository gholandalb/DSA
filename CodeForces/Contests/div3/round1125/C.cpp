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

        int n;
        cin >> n;

        vector<long long> a(n);

        for (auto &x : a)
            cin >> x;
        int m = n - 4;
        vector<long long> v(m);

        for (int i = 0; i < m; i++) 
            v[i] = a[i] + a[i + 2] - a[i + 4];

        unordered_map<long long, long long> mp;
        long long ans = 0;

        for (int i = 0; i < m; i++) {
            ans += mp[v[i]];
            mp[v[i]]++;
        }

        for (int i = 0; i < m; i++) {

            if (i + 2 < m && v[i] == v[i + 2])
                ans--;

            if (i + 4 < m && v[i] == v[i + 4])
                ans--;
        }

        cout << ans << endl;     
    }
    return 0;
}
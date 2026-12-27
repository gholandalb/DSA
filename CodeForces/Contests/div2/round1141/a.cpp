#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
typedef vector<int>         vi;
typedef vector<ll>          vll;


#define _ ios::sync_with_stdio(false); cin.tie(nullptr);
#define pb             push_back
#define mp             make_pair
#define fi             first
#define se             second


int main(){ _
    int t; cin >> t;
    while (t--)
    {
        int n, x; cin >> n >> x;
        vi v(n);
        for (auto & c : v)
            cin >> c;

        vi pref(n, 0);
        for (int i = 1; i < n; i++)
        {
            v[i] = max(v[i], v[i-1]);
        }
        pref[0] = v[0];
        for (int i = 1; i < n; i++)
        {
            pref[i] += pref[i-1] + v[i];
        }


        vi pref_xi(n, 0);
        pref_xi[0] = x + max(v[0], x);
        for (int i = 1; i < n; i++)
        {
            pref_xi[i] = pref_xi[i-1] + max(v[i], x);
        }
        for (int i = 0; i < n; i++)
        {
            cout << max(pref_xi[i], pref[i] + max(v[i], x)) << " ";
        }
        cout << endl;
    }
    

    return 0;
}
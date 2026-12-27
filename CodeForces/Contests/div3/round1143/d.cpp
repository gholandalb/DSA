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
    // menor bit ativo p = i & -i
    // ou to brisando nao to brisando lesgo!!!
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        ll ans = 0;
        map<ll, ll> freq;
        for (int i = 0; i < n; i++)
        {
            int num; cin >> num;
            freq[num]++;
        }
        for (auto c : freq) 
        {
            if (c.first >= (ll)1 << 30)
            {
                ans += (c.second*(c.second - 1)/2);
                break;
            } 
            ans += c.second - 1;
            ll x = c.first & -c.first;
            if (c.second >= 2)
                freq[c.first + x] += c.second - 1;
        }
        cout << ans << endl;
    }
    return 0;
}
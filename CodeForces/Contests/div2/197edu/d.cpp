#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef long double         ld;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
typedef vector<int>         vi;
typedef vector<ll>          vll;
typedef vector<pii>         vpii;

#define _ ios::sync_with_stdio(false); cin.tie(nullptr);

#define pb             push_back
#define mp             make_pair
#define fi             first
#define se             second
#define MAX 10e5 + 10


int main(){ _
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        vi v(n);
        map<int, int> freq;
        for (auto & c : v)
        {
            cin >> c;
            freq[c]++;
        }
        long long ans = 0;
        for (auto c : freq)
        {
            ans += c.second*(n - c.second)*n;
            ans %= 998244353;
        }
        cout << ans;
    }
    return 0;
}
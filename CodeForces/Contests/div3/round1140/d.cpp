
#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef pair<int,int>       pii;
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
        string s;
        cin >> s;
        int i = 0;
        ll ans = 0;
        while (i != n)
        {
            int l = 0, r = 0, u = 0, d = 0;
            while (s[i] == 'L' || s[i] == 'R')
            {
                if (s[i] == 'R')
                {
                    l++;
                    ans += r;
                    l += r;
                    r = 0;
                }
                else if (s[i] == 'L')
                {
                    r++;
                    ans += l;
                    r += l;
                    l = 0;
                }
                i++;
            }
            l = 0;
            r = 0;
            while (s[i] == 'U' || s[i] == 'D')
            {
                if (s[i] == 'U')
                {
                    d++;
                    ans += u;
                    d += u;
                    u = 0;
                }
                else if (s[i] == 'D')
                {
                    u++;
                    ans += d;
                    u += d;
                    d = 0;
                }
                i++;
            }
            u = 0;
            d = 0;
        }
        cout << ans << endl;
    }
    return 0;
}
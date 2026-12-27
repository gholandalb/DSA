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
    int t;
    cin >> t;
    while (t--)
    {
        string s; 
        int n;
        cin >> n >> s;
        int ans = 1;
        for (int i = 1; i < n; i++)
        {
            if (s[i] == s[i - 1])
                ans++;
            else
                break;
        }
        cout << ans << endl;
    }
    return 0;
}
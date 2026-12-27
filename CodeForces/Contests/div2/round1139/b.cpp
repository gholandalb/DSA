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
        int x, k; cin >> x >> k;
        vi to_use(4);
        for (int i = 1; i <= 3; i++)
        {
            to_use[i] = x/k;
        }
    }
    return 0;
}
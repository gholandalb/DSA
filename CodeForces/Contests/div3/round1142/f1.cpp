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

vector<ll> memo;
vi x, h;
ll dp(int atual)
{
    if (memo[atual] != 0)
        return memo[atual];
}



int main(){ _
    

    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        x.resize(n); 
        h.resize(n);
        for (int i = 0; i < n; i++)
        {
            cin >> x[i];
            cin >> h[i];
        }
    }
    return 0;
}
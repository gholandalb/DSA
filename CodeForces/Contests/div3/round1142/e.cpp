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
    while(t--)
    {
        int n; cin >> n;
        vi v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        vector<vector<ll>> dp(n, vector<ll>(2));
        // 0 nao trocou : 1 trocou
        dp[0][0] = 0;
        dp[0][1] = LLONG_MAX;
        dp[1][0] = abs(v[1] - v[0]);
        dp[1][1] = dp[1][0];
        for (int i = 2; i < n; i++)
        {
            dp[i][0] = min(dp[i-1][0] + abs(v[i] - v[i-1]), dp[i-1][1] + abs(v[i] - v[i - 2]));
            dp[i][1] = dp[i-2][0] + abs(v[i] - v[i - 2]); 
            if (i >= 3)
            {
                dp[i][1] = min(dp[i][1], dp[i - 2][1] + abs (v[i] - v[i - 3]));
            }
            dp[i][1] += abs(v[i] - v[i-1]);
        }
        cout << min(dp[n-1][0], dp[n-1][1]) << endl;
    }
    return 0;
}
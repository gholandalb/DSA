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
        int n, k; cin >> n >> k;
        string s; cin >> s;

        int posl = -1;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'l')
                posl = i;
        }

        vi pref_o(n, 0);
        for (int i = 0; i < n; i++)
        {

            if (s[i] == 'o')
                pref_o[i]++;
            if (i > 0)
                pref_o[i] += pref_o[i-1];
        }

        int ans = 0;
        for (int i = 1; i < n - 1; i++)
        {
            int atual = 0;
            if (s[i] != 'w')
                atual++;
            if (posl <= i)
                atual++;
            if (atual > k)
                continue;
            
            int qnt_o = min(i, pref_o[i - 1] + k - atual);
            if (qnt_o > 0)
                ans = max(ans, qnt_o + 2);//por causa do w e do l
        }
        cout << ans << endl;
    }
    return 0;
}
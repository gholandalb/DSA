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
        int a, b; cin >> a >> b;
        if (a < b)
            swap(a, b);

        int ans = -1;
        if (a == b)
        {
            cout << -1 << endl;
            continue;
        }
        vector<int> div;
        for (int i = 1; i*i <= a; i++)
        {
            if (a%i == 0)
            {
                div.pb(i);
                if (a%(a/i) == 0)
                    div.pb(a/i);
            }
            if (b%i == 0)
            {
                div.pb(i);
                if (b%(b/i) == 0)
                    div.pb(b/i);
            }
        }
        sort(div.begin(), div.end());
        for  (auto c : div)
        {
            if (a%c == 0 )
        }
        cout << ans <<  endl;
    }

    return 0;
}
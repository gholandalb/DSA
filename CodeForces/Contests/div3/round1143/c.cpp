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
        int n; cin >> n;
        int ans = 0;
        vi v(n);
        for (auto& c : v)
            cin >> c;

        bool works = true;
        for (int i = 0; i < n; i++)
        {
            if (n == 1)
            {
                ans++;
            }
            else if (i == 0)
            {
                if (v[i] <= v[i + 1])
                    ans++;
            }
            else if (i == n - 1)
            {
                if (v[i] <= v[i - 1])
                    ans++;
            }
            else
            {
                if (v[i] <= v[i -1] && v[i] <= v[i + 1])
                    ans++;
            }

            if (i != n - 1 && abs(v[i] - v[i +1]) >= 2)
            {
                works = false;
                break;
            }

        }
        if (works)
            cout << ans << endl;
        else 
            cout << -1 << endl;

    }
    return 0;
}          


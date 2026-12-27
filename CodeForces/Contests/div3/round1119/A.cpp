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
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string seq;
        cin >> seq;
        int ans = 0;
        bool found_0 = false;
        for (int i = 0; i < n; i += k)
        {
            for (int j = i; j < i + k; j++)
            {
                if (seq[j] == '0')
                {
                    found_0 = true;
                    break;
                }
            }
            if (!found_0)
            {
                ans++;
            }
            found_0 = false;
        }
        cout << ans << endl;
    }

    return 0;
}

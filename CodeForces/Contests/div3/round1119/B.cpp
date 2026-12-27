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
        int n; cin >> n;
        vi seq(n);
        int even_even = 0, even_odd = 0, odd = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> seq[i];
            if (seq[i]%2 == 0)
            {
                if ((seq[i]/2)%2 == 0)
                    even_even++;
                else if ((seq[i]/2)%2 != 0)
                    even_odd++;
            }

            else
                odd++;
        }
        cout << max(odd, max(even_even, even_odd)) << endl;
    }

    return 0;
}
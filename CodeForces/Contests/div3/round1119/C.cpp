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
        for (int i = 0; i < n; i++)
        {
            cin >> seq[i];
        }
        int l = 0, r = 0, max_l = 0, max_r = 0;
        int max_size = 0;
        bool found_1 = false;
        while (r < n)
        {
            if (!found_1)
            {
                if (seq[r] == 1 || seq[r] == -1)
                {
                    found_1 = true;
                    l = r;
                    if (max_size < 1)
                    {
                        max_size = 1;
                        max_l = r;
                        max_r = r;
                    }
                }
            }
            else
            {
                if (seq[r] == 1)
                {
                    if (r - l + 1 > max_size)
                    {
                        max_size = max(max_size, r - l + 1);
                        max_l = l;
                        max_r = r;
                    }
                    l = r;
                }
                else if (seq[r] == -1)
                {
                    if (r - l + 1 > max_size)
                    {
                        max_size = max(max_size, r - l + 1);
                        max_l = l;
                        max_r = r;
                    }
                }
            }
            r++;
        }
        for (int i = 0; i < n; i++)
        {
            if (i > max_l && i < max_r)
                cout << "0 ";
            else if ((i == max_l || i == max_r) && (seq[i] == 1 || seq[i] == -1))
                cout << "1 ";
            else if (seq[i] == -1)
                cout << "0 ";
            else 
                cout << seq[i] << " ";
        }
        //cout << "max_l:" << max_l << endl << "max_r:" << max_r;
        cout << endl;
    }

    return 0;
}
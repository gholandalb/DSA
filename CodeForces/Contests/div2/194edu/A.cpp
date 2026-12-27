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
        int n;
        cin >> n;
        int to_change = 0, good_non_used = 0;
        for (int i = 0; i < n; i++)
        {
            int num;
            cin >> num;
            if (i == 0 || i == n - 1)
            {
                if (num == 0)
                    continue;
                else if (num == 1)
                {
                    to_change++;
                }
            }
            else 
            {
                if (num == 0)
                    good_non_used++;
                else if (num == 1)
                    continue;   
            }
        }
        if (good_non_used >= to_change)
            cout << to_change << endl;
        else
            cout << -1 << endl;
    }
    return 0;
}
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
        bool tem2 = false;
        vi seq(n);
        for (int i = 0; i < n; i++)
        {
            cin >> seq[i];
            if (seq[i] >= 2)
                tem2 = true;
        }
        if (!tem2)
            cout << -1 << endl;
        else
        {
            for (int i = 1; i < n; i++)
            {
                if (seq[i] >= 2 && i > 0 && i < n - 1)
                {
                    if (i <= n/2)
                    {
                        seq[i - 1]++;
                        seq[i + 1] += seq[i] - 1;
                        seq.erase(seq.begin() + i);
                    }
                    else 
                    {
                        seq[i + 1]++;
                        seq[i - 1] += seq[i] - 1;
                        seq.erase(seq.begin() + i);
                    }
                    i--;
                    n--;
                }
            }
            
            cout << seq.front() + seq.back() - 1 << endl;
        }


    }
    return 0;
}
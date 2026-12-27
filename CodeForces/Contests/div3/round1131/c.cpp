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
        int soma = 0;
        bool tem2 = false, tem2_interno = false;
        vi seq(n);
        for (int i = 0; i < n; i++)
        {
            cin >> seq[i];
            soma += seq[i];
            if (i == 0 || i == n - 1)
            {
                if (seq[i] >= 2)
                    tem2 = true;
            }
            else
            {
                if (seq[i] >= 2)
                {
                    tem2 = true;
                    tem2_interno = true;
                }
            }

        }
        if (!tem2)
            cout << -1;
        else if (tem2_interno)
            cout << soma - 1;
        else 
            cout << seq.front() + seq.back() - 1;
        cout << endl;
    }
    return 0;
}
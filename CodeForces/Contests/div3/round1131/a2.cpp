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
        int ta, tb;
        cin >> ta >> tb;
        string a, b;
        cin >> a >> b;

        vi freq(256, 0);

        for (int i = 0; i < ta; i++)
            freq[a[i]]++;
        
        for (int i = 0; i < tb; i++)
            freq[b[i]]--;
        

        bool works = true;
        for (int i = 0; i < 256; i++)
        {
            if (i == 's' || i == 'i' || i == 'x')
            {
                if (freq[i] == 1)
                    continue;
                else
                {
                    works = false;
                    break;
                }
            }
            else 
            {
                if (freq[i] != 0)
                {
                    works = false;
                    break;
                }
            }
        }
        if (works)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;

    }
    return 0;
}
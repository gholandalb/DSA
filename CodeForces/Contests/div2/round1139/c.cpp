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
        int n; cin >> n;
        vi v(n);
        for (auto& c : v)
            cin >> c;
        vll pref(n);
        pref[0] = v[0];
        for (int i = 1; i < n; i++)
        {
            pref[i] = pref[i - 1] + v[i];
        }
    
        map<long long, int> freq;
        for (int j = 1; j < n - 1; ++j)
            freq[pref[j]]++;


        ll ans = 0;

        for (int i = 0; i < n - 2; i++)
        {
            if (pref[i] == -1)
            {
                if (pref[n - 1] == -1)
                    ans += n - i - 2;// todo o intervalo do possivel j ate o final
            }
            else if ((pref[i]*(pref[n - 1] + 1))%(pref[i] + 1) == 0)
            {
                ll precisa = (pref[i]*(pref[n - 1] + 1))/(pref[i] + 1);
                ans += freq[precisa];
            }
            freq[pref[i + 1]]--;
        }
        
        
        cout << ans << endl;
    }
    return 0;
}
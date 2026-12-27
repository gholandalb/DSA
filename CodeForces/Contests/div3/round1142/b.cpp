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
    while(t--)
    {
        string s; cin >> s;
        unsigned long long ans = 1;
        if (s.back() == 'L')
        {
            cout << -1 << endl;
            continue;
        }
        while(!s.empty())
        {
            if (s.back() == 'S')
            {
                ans *= 2;
            }
            ans++;
            s.pop_back();
        }
        cout << ans << endl;
    }

    return 0;
}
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
        int a, d, l, r, k; cin >> a >> d >> l >> r >> k;
        while (k > 0)
        {
            if (a <= r && a >= l)
            {
                a = r + 1;
            }
            else if (k == 1)
            {
                k--;
            }
            else
            {
                k--;
                a += d; 
            }
        }
        cout << a << endl;
    }

    return 0;
}
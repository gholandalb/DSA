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
        int x, y, z;
        cin >> x >> y >> z;
        if (x >= y && x >= z)
        {
            for (int i = 0; i < z + y + x; i++)
                cout << 'P';
            cout << endl;
        }
        else if (y >= x && y >= z)
        {
            for (int i = 0; i < z + y + x; i++)
                cout << 'R';
            cout << endl;
        }
        else if (z >= y && z >= x)
        {
            for (int i = 0; i < z + y + x; i++)
                cout << 'S';
            cout << endl;
        }
    }
    return 0;
}
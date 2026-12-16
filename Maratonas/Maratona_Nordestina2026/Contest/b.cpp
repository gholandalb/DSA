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
#define INF            10e4


char invertido(char x)
{
    if (x == '0')
        return '1';
    return '0';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;

    for (int i = 0; i < 8; i++)
    {
        int gray = i ^ (i >> 1);

        for (int j = 0; j < 3; j++)
        {
            if (1 & (gray >> j))
            {
                cout << invertido(s[j]);
            }
            else
                cout << s[j];
        }
        cout << endl;
    }
    cout << s;
    return 0;
}
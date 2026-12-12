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

    int par = 0, impar = 0, n; cin >> n;

    for (int i = 0; i < n; i++)
    {
        int num; cin >> num;
        if (i & 1)
            impar += num;
        else
            par += num;
    }

    if (par < impar)
        cout << "1 x 0 pro crime";
    else if (par == impar)
        cout << "0 x 0";
    else
        cout << "1 a 0 pra eles";
    return 0;
}
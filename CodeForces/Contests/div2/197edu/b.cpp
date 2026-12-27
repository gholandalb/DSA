#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef long double         ld;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
typedef vector<int>         vi;
typedef vector<ll>          vll;
typedef vector<pii>         vpii;

#define _ ios::sync_with_stdio(false); cin.tie(nullptr);

#define pb             push_back
#define mp             make_pair
#define fi             first
#define se             second
#define MAX 10e5 + 10


int main(){ _
    int t; cin >> t;

    vector<unsigned long long> v = {1, 3};
    for (int i = 2; i < 100; i++)
    {
        v.pb(v[i - 1] << 1);
    }

    while(t--)
    {
        int n, k; cin >> n >> k;
        if (k > n + 1)
        {
            cout << "NO" << endl;
            continue;
        }
        else
        {
            cout << "YES" << endl;
            cout << n + 1 << endl;
            for (int i = 0; i <= n; i++)
                cout << v[i] << " ";
            cout << endl;
        }
    }
    return 0;
}
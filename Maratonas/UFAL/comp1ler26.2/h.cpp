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

int main() { _ 

    int n; cin >> n;
    vi v = {1, 1, 2, 2, 3, 3, 4, 4};
    if (n <= 8)
    {
        cout << v[n - 1] << endl;
        for (int i = 0; i < n; i++)
            cout << v[i] << " ";
    }
    else
    {
        cout << 4 << endl;
        for (int i = 0; i < n; i++)
        {
            cout << i%4 + 1 << " ";
        }
    }

    return 0;
}
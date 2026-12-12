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

    int n, p, k; cin >> n >> p >> k;
    vi v(n);
    for (int i = 0; i < n; i++)
        v[i] = i + 1;
    v.erase(v.begin() + p-1);
    cout << v[(p - 1 + k)%(n - 1)];

    return 0;
}
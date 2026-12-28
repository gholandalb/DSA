#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef vector<int>         vi;
typedef vector<ll>          vll;

#define endl           '\n'
#define _              ios::sync_with_stdio(false); cin.tie(nullptr);
#define pb             push_back
#define mp             make_pair

const int INF = INT_MAX;



void solve()
{
    int n; cin >> n;
    vi v(1e8, 0);
    v[1] = 2;
    for (int i = 1; i <= n; i++)
    {
        if (v[i] == 0)
            v[i] = v[i-1] + 1;
        if (v[i] <= n)
            v[v[i]] = i * 3;
    }
    cout << v[n];
}


int main(){ _
    int t = 1; 
    //cin >> t;
    while(t--)
        solve();
    return 0;
}
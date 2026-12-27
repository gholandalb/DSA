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
    ll n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;
    if (n < l1 + 1)
        cout << "Cat";
    else if (m + l1 < l2 + 1)
        cout << "Fish";
    else if (l1 > l2)
        cout << "Cat";
    else if (l2 > l1)
        cout << "Fish";
    else if (l2 == l1)
    {
        n > l1 + m ? cout << "Fish" : cout << "Cat"; 
    }
    cout << endl;
}


int main(){ _
    int t = 1; 
    cin >> t;
    while(t--)
        solve();
    return 0;
}
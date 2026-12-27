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
    string s;
    cin >> s;
    int ans = n;
    for (int i = 0; i < n; i++)
    {
        if (i == n - 1 && s[i] == 'R')
            ans--;
        
        else if (s[i] == 'R')
        {
            ans--;
            if (s[i+1] == 'R') i++;
        }

    }
    cout << ans << endl;
}


int main(){ _
    int t = 1; 
    cin >> t;
    while(t--)
        solve();
    return 0;
}
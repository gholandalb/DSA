#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef pair<int,int>       pii;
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
    while(t--)
    {
        int n; cin >> n;
        int ans = MAX;
        for (int i = 0; i < n; i++)
        {
            int num; cin >> num;
            if (num%3 != 2)
                ans = min(ans, num);
        }
        ans == MAX ? cout << -1 : cout << ans;
        cout << endl;
    }

    return 0;
}
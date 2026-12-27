#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
typedef vector<int>         vi;
typedef vector<ll>          vll;


#define _ ios::sync_with_stdio(false); cin.tie(nullptr);
#define pb             push_back
#define mp             make_pair
#define fi             first
#define se             second

int main(){ _
    

    int t; cin >> t;
    while(t--)
    {
        int n, s; cin >> n >> s;

        int res = s - n*(n + 1)/2;
        if (res < 0)
        {
            cout << -1 << endl;
            continue;
        }
  
        ll i = 1 + res/n;
        ll diff = res%n;
 
        for (int j = i + n - 1; j >= i; j--)
        {
            if (diff > 0)
            {
                cout << j + 1;
                diff--;
            }
            else
                cout << j;
            cout << " ";
        }
        cout << endl;

    }

    return 0;
}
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
        int n; cin >> n; 
        vi v(n);
        for (auto& c : v)
            cin >> c;
        int max = *max_element(v.begin(), v.end());

        if (v[0] == max || v[n-1] == max)
            cout << max - 1;
        else
            cout << max - 2;
        cout << endl;
    }

    return 0;
}
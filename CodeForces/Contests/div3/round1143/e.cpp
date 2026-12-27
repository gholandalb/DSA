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
        map<pair<ll, int>,int> teve;

        //segundo num do par eh pra ver se tem numero par ou impar de s
        ll a = 0;
        ll s = 0;
        ll ans = 0;
        teve[mp(0,0)]++;
        for (int i = 0; i < n; i++)
        {
            char c; cin >> c;
            if (c == 'S')
            {
                a = -a;
                s++;
            }

            else if (c == 'T')
            {
                int num; cin >> num;
                a += num;
            }
            teve[mp(a, (s%2))]++;
            ans += teve[mp(a, s%2)] - 1;
            //cout << "a: " << a << endl;
        }
        //cout << "ans: ";
        cout << ans << endl;
    }
    return 0;
}
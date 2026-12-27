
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
        int n; ll x; cin >> n >> x;
        vll v(n);
        string s = "-";
        bool works = true;
        for (int i = 0; i < n; i++) cin >> v[i];
        for (int i = 1; i < n; i++)
        {
            if (v[i] >= v[i - 1])
            {
                if (s.back() == '*')
                {
                    if (v[i] > v[i-1])
                        s.pb('-');
                    else if (v[i] + x >= v[i - 1]*x)
                    {
                        s.pb('+');
                    }
                    else
                        s.pb('*');
                }

                else if (s.back() == '+' && v[i] - v[i - 1] < x)
                    s.pb('+');
                
                else
                    s.pb('-');
            }
            else
            {
                if (s.back() == '-')
                {
                    if (v[i] + x >= v[i - 1])
                        s.pb('+');
                    else if (v[i]*x >= v[i - 1])
                        s.pb('*');
                    else
                    {
                        works = false;
                        cout << -1 << endl;
                        break;
                    }
                }
                else if (s.back() == '+' && v[i]*x >= v[i - 1] + x)
                {
                    s.pb('*');
                }
                else
                {
                    works = false;
                    cout << -1 << endl;
                    break;
                }
            }
        }
        if (works)
            cout << s << endl;
    }

    return 0;
}
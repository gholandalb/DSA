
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

        ll prev = v[0];
        for (int i = 1; i < n; i++)
        {
           ll aux = LLONG_MAX;
            char op;

            if (v[i] >= prev && v[i] < aux)
                aux = v[i], op = '-';

            if (v[i] + x >= prev && v[i] + x < aux)
                aux = v[i] + x, op = '+';

            if (v[i] * x >= prev && v[i] * x < aux)
                aux = v[i] * x, op = '*';

            if (aux == LLONG_MAX){
                works = false;
                break;
            }

            prev = aux;
            s.pb(op);
        }   
        if (works)
            cout << s << endl;
        else
            cout << -1 << endl;
    }

    return 0;
}
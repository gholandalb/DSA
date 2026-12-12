#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef long double         ld;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
typedef vector<int>         vi;
typedef vector<ll>          vll;
typedef vector<pii>         vpii;

#define pb             push_back
#define mp             make_pair
#define fi             first
#define se             second


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n; cin >> n;
    priority_queue<long long, vector<long long>, greater<long long>> fila;
    long long soma = 0;
    for (int i = 0; i < n; i++)
    {
        int c; cin >> c;
        soma += c;
        fila.push(c);
        while (soma < 0)
        {
            soma -= fila.top();
            fila.pop();
        }
    }
    cout << fila.size();
    return 0;
}


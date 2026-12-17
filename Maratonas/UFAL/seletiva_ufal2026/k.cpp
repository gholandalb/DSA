#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef long double         ld;
typedef vector<int>         vi;
typedef vector<ll>          vll;


#define _ ios::sync_with_stdio(false); cin.tie(nullptr);

#define pb             push_back
#define mp             make_pair


vector<vector<int>> adj;
vi tipo;


bool dfs(int u, int t)
{
    tipo[u] = t;
    for (int v : adj[u])
    {
        if (tipo[v] == t)
            return false;
        if (tipo[v] == 0 && dfs(v, 3- t) == false)
            return false;
    }
    return true;
}


int main(){ _

    int n, m; cin >> n >> m;
    adj.resize(n + 1);
    tipo.resize(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        int x, y; cin >> x >> y;
        adj[x].pb(y);
        adj[y].pb(x);
    }
    set<int> a, b;
    for (int i = 1; i <= n; i++)
    {
        if (tipo[i] == 0 && dfs(i, 1) == false)
        {
            cout << "IMPOSSIVEL";
            return 0;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        (tipo[i] == 1 ? a : b).insert(i);
    }

    cout << "POSSIVEL" << endl;
    cout << a.size() << " " << b.size() << endl;
    for (auto c : a)
        cout << c << " ";
    cout << endl;
    for (auto c : b)
        cout << c << " ";

    return 0;
}
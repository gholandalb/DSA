#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef vector<int>         vi;
typedef vector<ll>          vll;

#define endl           '\n'
#define _              ios::sync_with_stdio(false); cin.tie(nullptr);
#define pb             push_back
#define mp             make_pair

const ll INF = 1e18;



void solve()
{
    int n, m, ktotal; cin >> n >> m >> ktotal;
    vector<vector<array<ll, 3>>> adj(n + 1); // 0 = custo F, 1 = custo W, 2 = indice pra onde vai 
    for (int i = 0; i < m; i++)
    {
        ll a, b, f, w;
        cin >> a >> b >> f >> w;
        adj[a].pb({f, w, b});
        adj[b].pb({f, w, a});
    }
    vector<vector<ll>> dist(n + 1, vector<ll>(ktotal + 1, INF));

    priority_queue<array<ll, 3>, vector<array<ll, 3>>, greater<>> pq; // [distancia, vertice, k]
    pq.push({0, 1, ktotal});
    while(!pq.empty())
    {
        auto [distancia, v, k] = pq.top();
        pq.pop();
        for (auto [f, w, dest] : adj[v]) // 0 = custo F, 1 = custo W, 2 = indice pra onde vai 
        {
            if (distancia + f < dist[dest][k])
            {
                dist[dest][k] = distancia + f;
                pq.push({dist[dest][k], dest, k});
            }
            if (w != -1 && k > 0 && distancia + w < dist[dest][k - 1])
            {
                dist[dest][k-1] = distancia + w;
                pq.push({dist[dest][k-1], dest, k-1});
            }
        } 
    }

    ll ans = INF;
    for (int i = 0; i <= ktotal; i++)
    {
        ans = min(ans, dist[n][i]);
    }
    cout << ans;
}


int main(){ _
    int t = 1; 
    //cin >> t;
    while(t--)
        solve();
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef long double         ld;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
typedef vector<int>         vi;
typedef vector<ll>          vll;
typedef vector<pii>         vpii;

#define _ ios::sync_with_stdio(false); cin.tie(nullptr);

#define pb             push_back
#define mp             make_pair
#define fi             first
#define se             second

int main() { _ 

    int n; cin >> n;

    vector<pair<bool, int>> score(10, mp(false, 0));

    while(n--)
    {
        int tempo;
        char questao;
        string s;
        cin >> tempo >> questao >> s;
        int id = questao - 'A';

        if (score[id].first) continue;

        if (s == "WA")
            score[id].second += 20;
        else
        {
            score[id].second += tempo;
            score[id].first = true;
        }
    }
    int ans = 0, total = 0;
    for (auto c : score)
    {
        if (c.first == true)
        {
            ans++;
            total += c.second;
        }
    }
    cout << ans << " " << total;
    return 0;
}
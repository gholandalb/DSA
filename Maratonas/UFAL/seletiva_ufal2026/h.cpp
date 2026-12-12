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
const int MAXN = 2 * 1e5 + 10;


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    vector<set<int>> possiveis(n);
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int num; cin >> num;
            if (i != j)
            {
                possiveis[i].insert(num);
                possiveis[j].insert(num);
            }
        }
    }

    set<int> printados;

    for (int i = 0; i < n; i++)
    {
        int x = possiveis[i].size();
        if (printados.find(x) != printados.end())
        {
            while(printados.find(x) != printados.end())
                x++;
            
        }
        printados.insert(x);
            cout << x << " ";
    }
    return 0;
}
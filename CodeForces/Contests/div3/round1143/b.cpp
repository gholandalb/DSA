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
    while (t--)
    {
        bool works = true;
        int n, m; cin >> n >> m;
    
        vector<vector<char>> grid(n, vector<char>(m));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
                cin >> grid[i][j];
        }
        sort(grid.rbegin(), grid.rend());

        for (int i = 0; i < n - 1; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (grid[i][j] == '#' && grid[i + 1][j] != '#')
                {
                    works = false;
                    break;
                }

            }
        }
        if (works)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }


    return 0;
}
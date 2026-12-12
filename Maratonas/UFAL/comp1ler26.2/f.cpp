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
#define MAX 10e5 + 10

int livres = 0, ans = 0;
int n = 0, m = 0;

void bt(vector<vector<char>>& grid, int i, int j, int traveled, vector<vector<bool>> visited)
{
    if (i < 0 || j < 0 || i >= n || j >= m)
        return;

    if (visited[i][j] == true)
        return;
    visited[i][j] = true;

    if (grid[i][j] == '#')
        return;

    if (grid[i][j] == '.')
        traveled++;

    if (grid[i][j] == 'T' && traveled == livres)
    {
        ans++;
        return;
    }
    bt(grid, i, j - 1, traveled, visited);
    bt(grid, i, j + 1, traveled, visited);
    bt(grid, i - 1, j, traveled, visited);
    bt(grid, i + 1, j, traveled, visited);
}

int main(){ _
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    vector<vector<bool>> visited(n, vector<bool>(m, false));

    int xi = 0, yi = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'R')
            {
                xi = i;
                yi = j;
            }
            else if (grid[i][j] == '.')
                livres++;
        }
    }
    bt(grid, xi, yi, 0, visited);

    if (ans == 0)
        cout << "ARRASTA O SOFA";
    else 
        cout << ans;
    return 0;
}
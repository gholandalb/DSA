#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef vector<int>         vi;
typedef vector<ll>          vll;

#define endl           '\n'
#define _              ios::sync_with_stdio(false); cin.tie(nullptr);
#define pb             push_back
#define mp             make_pair

const int INF = INT_MAX;
vector<vector<char>> grid;
int n, m; 

vector<vector<char>> girar(vector<vector<char>> v)
{
    vector<vector<char>> temp = v;
    for (int j = 0; j < m; j++) 
    {
        for (int i = 0; i < n; i++)
        {
            temp[i][j] = v[j][n - i - 1];  
        }
    }
    return temp;
}

vector<vector<char>> inverteri(vector<vector<char>> v)
{
    vector<vector<char>> temp(n, vector<char>(m));
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++)
        {
            temp[i][j] = v[n-i - 1][j];
        }
    }
    return temp;
}
vector<vector<char>> inverterj(vector<vector<char>> v)
{
    vector<vector<char>> temp(n, vector<char>(m));
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++)
        {
            temp[i][j] = v[i][m - j -1 ];
        }
    }
    return temp;
}

// bool verificar(vector<vector<char>> v)
// {
//     for (int i = 0; i < n; i++) 
//     {
//         for (int j = 0; j < m; j++)
//         {
//             cout << v[i][j];
//         }
//         cout << endl;
//     }
//     return true;
// }



void solve()
{
    cin >> n >> m;
    grid.assign(n, vector<char>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    int ans = 1;
    vector<vector<char>> temp;
    temp = inverteri(grid);
    if (temp == grid)
        ans++;
    temp = grid;
    if (n == m)
    {
        for (int i = 0; i < 3;i++)
        {
            temp = girar(temp);
            if (temp == grid)
                ans++;
            temp = inverteri(temp);
            if (temp == grid)
                ans++;
            temp = inverteri(temp);
        }
    }
    else {
        temp = grid;
        temp = inverterj(temp);
        if (temp == grid)
            ans++;
        temp = inverteri(temp);
        if (temp == grid)
            ans++;
        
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
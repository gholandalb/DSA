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

    int t; cin >> t;
    while (t--)
    {
        vector<vector<char>> grid(3, vector<char>(3));
        map<char, int> freq;
        for (auto & linha : grid)
        {
            for (auto & c : linha)
            {
                cin >> c;
                freq[c]++;
            }
        }
        freq['A'] == freq['B'] ? cout << 'C' : freq['B'] == freq['C'] ? cout << 'A' : cout << 'B';
        cout << endl;
    }
    return 0;
}
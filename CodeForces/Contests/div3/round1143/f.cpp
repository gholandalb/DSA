#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef vector<int>         vi;
typedef vector<ll>          vll;

#define endl '\n'
#define _ ios::sync_with_stdio(false); cin.tie(nullptr);
#define pb             push_back
#define mp             make_pair

const int INF = INT_MAX;

int main(){ _
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        int menor = INF, ans = 0, l = 0;
        for (int i = 0; i < n; i++)
        {
            int num; cin >> num;
            menor = min(num, menor);
            if (i - l + 1 >= menor && i - l + 1 > 0) //qnt tem no range
            {
                ans++;
                l = i + 1; 
                menor = INF;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
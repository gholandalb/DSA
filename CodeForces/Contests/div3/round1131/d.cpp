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
        long long n;
        cin >> n;
        vi seq(n);
        for (int i = 0; i < n; i++)
            cin >> seq[i];
        
        sort(seq.begin(), seq.end());
        long long meio = n/2;

        long long total = 0;

        for (long long i = 0; i < n; i++)
        {
            total += abs(seq[i] - seq[meio]);
        }
        cout << total << " " << abs(seq.front() - seq[meio]) + abs(seq.back() - seq[meio]) << endl;
    }
    return 0;
}
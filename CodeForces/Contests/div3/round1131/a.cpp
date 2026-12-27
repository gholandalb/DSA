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
        int ta, tb;
        cin >> ta >> tb;
        string a, b;
        cin >> a >> b;

        bool tem_s = false, tem_i = false, tem_x = false;
        vi para_apagar;
        for (int i = 0; i < ta; i++)
        {
            if (a[i] == 's' && !tem_s)
            {
                a.erase(a.begin() + i);
                tem_s = true;
                i--;
            }
            else if (a[i] == 'i' && !tem_i)
            {
                a.erase(a.begin() + i);
                tem_i = true;
                i--;

            }
            else if (a[i] == 'x' && !tem_x)
            {
                a.erase(a.begin() + i);
                tem_x = true;
                i--;
            }
        }


        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        //cout << a << " " << b << endl;
        if (a == b)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;

    }
    return 0;
}
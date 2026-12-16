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
#define INF            10e4


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll q; cin >> q;
    deque<char> fila;
    ll banter = 0;
    int As = 0, Bs = 0;
    while (q--)
    {
        int tipo;
        char equipe;
        cin >> tipo;

        if (tipo == 1)
        {
            cin >> equipe;
            if (equipe == 'B')
            {
                banter += As;
                Bs++;
            }
            else
                As++;
            
            fila.push_back(equipe);
        }
        else if (tipo == 2)
        {
            cin >> equipe;
            if (equipe == 'A')
            {
                banter += Bs;
                As++;
            }
            else
                Bs++;
            fila.push_front(equipe);
        }
        else if (tipo == 3)
        {
            if (fila.back() == 'A')
                As--;
            else
            {
                Bs--;
                banter -= As;
            }
            
                            
            fila.pop_back();

        }
        else if (tipo == 4)
        {
            if (fila.front() == 'A')
            {
                As--;
                banter -= Bs;
            }
            else
            {
                Bs--;
            }

            fila.pop_front();
        }
        cout << banter << endl;
    }
    return 0;
}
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
        int doc;
        cin >> doc;
        string cmd;
        cin >> cmd;

        stack<int> memory;
        set<int> not_printed;
        for (int i = 0; i < (int)cmd.size(); i++)
        {
            if (cmd[i] == '1')
                memory.push(i + 1);
            else if (cmd[i] == '2')
            {
                if (!memory.empty())
                {
                    memory.pop();
                    not_printed.insert(i + 1);
                }
                else
                    continue;
            }
            else if (cmd[i] == '3')
                continue;
        }
        while (!memory.empty())
        {
            not_printed.insert(memory.top());
            memory.pop();
        }
        cout << not_printed.size() << endl;
        for (auto c : not_printed)
        {
            cout << c << " ";
        }
        cout << endl;
    }
    return 0;
}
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

vector<int> seg;
vector<int> v;

int single(int x)
{
    return x;
}

int merge(int a, int b)
{
    if (a == -1) return b;
    if (b == -1) return a;

    return (v[a] > v[b] ? a : b);
}
int neutral()
{
    return -1;
}

void build(int l, int r, int i)
{
    if (l == r)
    {
        seg[i] = single(l);
        return;
    }
    int mid = (l + r) >> 1;
    build(l, mid, i << 1);
    build(mid + 1, r, (i << 1) | 1);
    seg[i] = merge(seg[i << 1], seg[(i << 1) | 1]);
}

int query(int l, int r, int ql, int qr, int i)
{
    if (r < ql || l > qr) //totalmente fora
        return neutral();

    if (l >= ql && r <= qr)//totalmente dentro
        return seg[i];

    int mid = (l + r) >> 1;

    return merge(
        query(l, mid, ql, qr, i << 1),
        query(mid + 1, r, ql, qr, (i << 1) | 1)
    );
}



int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, q; cin >> n >> q;
    v.resize(n);
    seg.resize(4*n);
    for (auto& c : v)
        cin >> c;
    build(0, n - 1, 1);
    while (q--)
    {
        int l, r; cin >> l >> r;
        l--;
        r--;
        int idx = query(0, n - 1, l, r, 1);
        //cout << "idx: " << idx << endl;
        int total = idx - l + (r - idx);

        if (idx == l || idx == r || (total & 1))
            cout << "Adilson";
        else 
            cout << "Reginaldo";
        cout << endl; 
    }
    return 0;
}
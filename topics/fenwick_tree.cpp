#include <bits/stdc++.h>
using namespace std;

const int MAXN = 200005;

int bit[MAXN];
int n;

// Atualiza a posição i somando val
void update(int i, int val) {
    while (i <= n) {
        bit[i] += val;
        i += (i & -i);
    }
}

// Retorna a soma do intervalo [1, i]
int query(int i) {
    int ans = 0;

    while (i > 0) {
        ans += bit[i];
        i -= (i & -i);
    }

    return ans;
}

// Retorna a soma do intervalo [l, r]
int range_query(int l, int r) {
    return query(r) - query(l - 1);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        update(i, x);
    }

    cout << range_query(2, 5) << '\n';

    return 0;
}
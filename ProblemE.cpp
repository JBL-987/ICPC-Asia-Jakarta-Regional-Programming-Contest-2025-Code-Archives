#include <bits/stdc++.h>
using namespace std;

const int MAXN = 200005;

struct Node {
    int func[16]; 
};

Node tree[4 * MAXN];
char type[MAXN];
int kVal[MAXN];
int N, Q;

Node combine(const Node &a, const Node &b) {
    Node res;
    for (int v = 0; v < 16; v++) {
        res.func[v] = b.func[a.func[v]];
    }
    return res;
}

void build(int idx, int l, int r) {
    if (l == r) {
        if (type[l] == '+') {
            for (int v = 0; v < 16; v++)
                tree[idx].func[v] = (v + kVal[l]) % 16;
        } else {
            for (int v = 0; v < 16; v++)
                tree[idx].func[v] = v ^ kVal[l];
        }
        return;
    }
    int mid = (l + r) / 2;
    build(idx * 2, l, mid);
    build(idx * 2 + 1, mid + 1, r);
    tree[idx] = combine(tree[idx * 2], tree[idx * 2 + 1]);
}

void update(int idx, int l, int r, int pos, char t, int k) {
    if (l == r) {
        if (t == '+') {
            for (int v = 0; v < 16; v++)
                tree[idx].func[v] = (v + k) % 16;
        } else {
            for (int v = 0; v < 16; v++)
                tree[idx].func[v] = v ^ k;
        }
        return;
    }
    int mid = (l + r) / 2;
    if (pos <= mid)
        update(idx * 2, l, mid, pos, t, k);
    else
        update(idx * 2 + 1, mid + 1, r, pos, t, k);
    tree[idx] = combine(tree[idx * 2], tree[idx * 2 + 1]);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> type[i] >> kVal[i];
    }

    build(1, 1, N);

    for (int q = 0; q < Q; q++) {
        int idx, k;
        char t;
        cin >> idx >> t >> k;
        update(1, 1, N, idx, t, k);
        cout << tree[1].func[0] << "\n";
    }

    return 0;
}

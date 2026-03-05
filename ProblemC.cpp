#include <bits/stdc++.h>
using namespace std;

long long y[100005], diff[100005];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;
    for (int i = 0; i < N; i++)
        cin >> y[i];

    if (N == 1) {
        cout << 0 << '\n';
        return 0;
    }

    int degree = 0;
    int len = N;

    while (len > 1) {
        bool all_same = true;
        for (int i = 0; i < len - 1; i++) {
            diff[i] = y[i + 1] - y[i];
            if (i > 0 && diff[i] != diff[i - 1])
                all_same = false;
        }
        if (all_same)
            break;
        degree++;
        len--;
        for (int i = 0; i < len; i++)
            y[i] = diff[i];
    }

    cout << degree << '\n';
    return 0;
}


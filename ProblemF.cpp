#include <bits/stdc++.h>
using namespace std;

int main() {
    double X;
    int L, R;
    cin >> X >> L >> R;

    bool found = false;

    for (int k = 1; k <= 1000; k++) {
        double target = X * k;
        long long targetInt = llround(target);

        if (fabs(target - targetInt) > 1e-6)
            continue;

        long long minSum = 1LL * L * k;
        long long maxSum = 1LL * R * k;

        if (targetInt >= minSum && targetInt <= maxSum) {
            cout << k << "\n";

            vector<int> ratings(k, L);
            long long diff = targetInt - minSum;

            for (int i = 0; i < k && diff > 0; i++) {
                int add = R - ratings[i];
                if (add > diff) add = diff;
                ratings[i] += add;
                diff -= add;
            }

            for (int i = 0; i < k; i++) {
                cout << ratings[i];
                if (i < k - 1) cout << " ";
            }
            cout << "\n";

            found = true;
            break;
        }
    }

    if (!found)
        cout << -1 << "\n";

    return 0;
}


#include <bits/stdc++.h>
using namespace std;

struct Contestant {
    string name;
    int totalPoints;
    int totalPenalty;
};

bool cmp(const Contestant &a, const Contestant &b) {
    if (a.totalPoints != b.totalPoints) 
        return a.totalPoints > b.totalPoints;
    if (a.totalPenalty != b.totalPenalty) 
        return a.totalPenalty < b.totalPenalty;
    return a.name < b.name;
}

int main() {
	
    int n;
    cin >> n;
    vector<Contestant> contestants(n);

    for (int i = 0; i < n; i++) {
        string s;
        int A, B, C, D;
        cin >> s >> A >> B >> C >> D;
        contestants[i].name = s;
        contestants[i].totalPoints = A + C;
        contestants[i].totalPenalty = B + D;
    }

    sort(contestants.begin(), contestants.end(), cmp);

    for (int i = 0; i < n; i++)  {
	    cout << contestants[i].name << endl;
	}

    return 0;
}


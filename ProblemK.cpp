#include <bits/stdc++.h>
using namespace std;

int main() {
	
    string palindrome;
    cin >> palindrome;
    
    int freq[26] = {0};
    for (int i = 0; i < palindrome.size(); i++) {
        freq[palindrome[i] - 'a']++;
    }
    
    int oddCount = 0;
    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 == 1) {
            oddCount++;
        }
    }
    
    int k = max(1, oddCount);
    cout << k << endl;
    
    vector<string> result(k);
    
    int idx = 0;
    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 == 1) {
            result[idx] = string(1, char('a' + i));
            freq[i]--;
            idx++;
        }
    }
    
    idx = 0;
    for (int i = 0; i < 26; i++) {
        while (freq[i] > 0) {
            result[idx % k] = char('a' + i) + result[idx % k] + char('a' + i);
            freq[i] -= 2;
            idx++;
        }
    }
    
    for (int i = 0; i < k; i++) {
        cout << result[i] << endl;
    }
    
    return 0;
}

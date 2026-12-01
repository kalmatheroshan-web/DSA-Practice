#include <bits/stdc++.h>
using namespace std;

// BruteForce  TC : O(n*n) SC : O(1)
int no_substr(string &s) {
    int cnt = 0;

    const int n = s.size();

    for (int i = 0; i < n; i++) {
        int hash[3] = {};
        for (int j = i; j < n; j++) {
            int inx = s[j] - 'a';
            hash[inx] = 1;
            if ((hash[0] + hash[1] + hash[2]) == 3) {
                cnt = cnt + (n - j);
                break;
            }
        }
    }

    return cnt;
}

// Better
// TC : O(n)   SC O(1)
int no_substr2(string &s) {
    const int n = s.size();
    int cnt = 0;

    int hash[3] = { -1, -1, -1 };

    for (int i = 0; i < n; i++) {
        int cur = s[i] - 'a';
        hash[cur] = i;

        if (hash[0] != -1 && hash[1] != -1 && hash[2] != -1)
            cnt = cnt + min(hash[0], min(hash[1], hash[2])) + 1;
    }

    return cnt;
}
int main() {
    string s = "bbacba";
    cout << "Brute : " << no_substr(s) << endl;
    cout << "Better : " << no_substr2(s) << endl;

    return 0;
}

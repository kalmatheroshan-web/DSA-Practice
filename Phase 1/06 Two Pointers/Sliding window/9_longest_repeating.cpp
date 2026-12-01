#include <bits/stdc++.h>
using namespace std;

// tc : O(n*n) sc : O(1)
int long_reapt(string &s, const int k) {

    const int n = s.size();
    int len = 0;

    for (int i = 0; i < n; i++) {
        int hash[26] = {};
        int maxfreq = 0;
        for (int j = i; j < n; j++) {
            hash[s[j] - 'A']++;
            maxfreq = max(maxfreq, hash[s[j] - 'A']);
            int changes = (j - i + 1) - maxfreq;
            if (changes <= k)
                len = max(len, j - i + 1);
            else
                break;
        }
    }

    return len;
}

int long_reapt2(string &s, const int k) {
    const int n = s.size();
    int len = 0;

    int l = 0, maxfre = 0;
    int hash[26] = {};

    for (int r = 0; r < n; r++) {
        int inx = s[r] - 'A';
        hash[inx]++;

        maxfre = max(hash[inx], maxfre);

        // Valid or not
        if ((r - l + 1) - maxfre <= k)
            len = max(len, r - l + 1);

        while ((r - l + 1) - maxfre > k) {
            hash[s[l] - 'A']--;
            for (int val : hash)
                maxfre = max(maxfre, val);
            l++;
        }
    }

    return len;
}

// Optimal
int long_reapt3(string &s, const int k) {
    const int n = s.size();
    int len = 0;

    int l = 0, maxfre = 0;
    int hash[26] = {};

    for (int r = 0; r < n; r++) {
        int inx = s[r] - 'A';
        hash[inx]++;

        maxfre = max(hash[inx], maxfre);

        // Valid or not
        if ((r - l + 1) - maxfre <= k)
            len = max(len, r - l + 1);

        if ((r - l + 1) - maxfre > k) {
            hash[s[l] - 'A']--;
            for (int val : hash)
                maxfre = max(maxfre, val);
            l++;
        }
    }

    return len;
}

int main() {
    int k = 4;
    string s = "AABABBA";

    cout << "Brute : " << long_reapt(s, k) << endl;
    cout << "Better : " << long_reapt2(s, k) << endl;
    cout << "Optimal : " << long_reapt3(s, k) << endl;

    return 0;
}

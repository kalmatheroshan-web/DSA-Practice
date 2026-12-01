#include <bits/stdc++.h>
using namespace std;

/*
Description :
    Longest substring with atmost k distict character
*/

//  tc : O(n*n) sc : O(1)
int long_sub(string &s, int k) {
    int len = 0;
    const int n = s.size();

    for (int i = 0; i < n; i++) {
        map<char, int> m;
        for (int j = i; j < n; j++) {
            char cur = s[j];
            m[cur]++;

            if (m.size() <= k)
                len = max(len, j - i + 1);
            else
                break;
        }
    }

    return len;
}

//  tc : O(n+n) sc : O(1)
int long_sub2(string &s, int k) {
    int len = 0;
    const int n = s.size();
    int l = 0, r = 0;

    map<char, int> m;
    while (r < n) {
        char cur = s[r];
        m[cur]++;
        if (m.size() <= k)
            len = max(len, r - l + 1);

        while (m.size() > k) {
            char left = s[l];
            m[left]--;
            if (m[left] == 0)
                m.erase(left);
            l++;
        }

        r++;
    }

    return len;
}

//  tc : O(n) sc : O(1)
int long_sub3(string &s, int k) {
    const int n = s.size();
    int l = 0, r = 0;
    map<char, int> m;
    int len = 0;

    while (r < n) {
        char cur = s[r];
        m[cur]++;
        if (m.size() <= k)
            len = max(len, r - l + 1);

        if (m.size() > k) {
            char left = s[l];
            m[left]--;
            if (m[left] == 0)
                m.erase(left);
            l++;
        }
        r++;
    }
    return len;
}

int main() {

    string s = "aaabbccd";
    int k = 2;

    cout << "Brute : " << long_sub(s, k) << endl;
    cout << "Better : " << long_sub2(s, k) << endl;
    cout << "Optimal : " << long_sub3(s, k) << endl;

    return 0;
}

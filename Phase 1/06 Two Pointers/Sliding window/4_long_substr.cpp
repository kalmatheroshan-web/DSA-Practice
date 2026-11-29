#include <bits/stdc++.h>
using namespace std;

//  tc : O(N*N)   sc : O(1)
int ll_sub(string s) {
    int ans = 0;
    int n = s.size();
    for (int i = 0; i < n; i++) {
        char ar[256] = {};
        for (int j = i; j < n; j++) {
            char cur = s[j];
            if (ar[cur])
                break;
            ar[cur] = 1;
            ans = max(ans, j - i + 1);
        }
    }

    return ans;
}

//  tc : O(n)   sc : O(1)
int ll_sub2(string s) {

    int n = s.size();
    int maxi = 0;
    int l = 0, r = 0;

    int m[256] = {};
    fill(m, m + 256, -1);

    while (r < n) {
        char ele = s[r];
        int occur_inx = m[ele];
        if (occur_inx != -1 && (l <= occur_inx))
            l = occur_inx + 1;

        int len = r - l + 1;
        maxi = max(len, maxi);
        occur_inx = r++;
    }

    return maxi;
}
int main() {
    string s = "cadbzabcd";
    int long_sub = ll_sub(s);
    cout << "Ans : " << long_sub << endl; // 5

    long_sub = ll_sub2(s);
    cout << "Ans : " << long_sub << endl; // 5

    return 0;
}

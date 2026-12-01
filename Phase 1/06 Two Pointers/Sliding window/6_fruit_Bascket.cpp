#include <bits/stdc++.h>
using namespace std;
using vi = vector<int>;

// brute force: O(n^2)
int solve(const vi &ar, int bucket) {
    const int n = ar.size();
    int len = 0;
    for (int i = 0; i < n; i++) {
        set<int> st;
        for (int j = i; j < n; j++) {
            st.insert(ar[j]);
            if ((int)st.size() > bucket)
                break;
            len = max(len, j - i + 1);
        }
    }
    return len;
}

// sliding window with map: O(n log k)
int solve2(const vi &ar, int bucket) {
    const int n = ar.size();
    int l = 0, len = 0;
    map<int, int> m;
    for (int r = 0; r < n; r++) {
        m[ar[r]]++;
        while ((int)m.size() > bucket) {
            if (--m[ar[l]] == 0)
                m.erase(ar[l]);
            l++;
        }
        len = max(len, r - l + 1);
    }
    return len;
}

// optimal: O(n) time, O(maxValue) space, no map, no max() in the loop
// Assumes 0 <= ar[i] <= maxVal (LeetCode 904: ar[i] < n)
int solve3(const vi &ar, int bucket, int maxVal) {
    const int n = ar.size();
    vi cnt(maxVal + 1, 0);
    int distinct = 0, l = 0;

    for (int r = 0; r < n; r++) {
        if (cnt[ar[r]]++ == 0)
            distinct++;

        if (distinct > bucket) { // slide, never shrink
            if (--cnt[ar[l]] == 0)
                distinct--;
            l++;
        }
    }
    return n - l; // window size never decreases
}

// same as solve3 but for arbitrary values: compress first
int solve4(const vi &ar, int bucket) {
    vi vals(ar);
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    vi id(ar.size());
    for (size_t i = 0; i < ar.size(); i++)
        id[i] = lower_bound(vals.begin(), vals.end(), ar[i]) - vals.begin();

    return solve3(id, bucket, (int)vals.size());
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vi ar = { 3, 3, 3, 1, 2, 1, 1, 2, 3, 3, 4 };
    int bucket = 2;
    int maxVal = *max_element(ar.begin(), ar.end());

    cout << "Brute   : " << solve(ar, bucket) << '\n';
    cout << "Better  : " << solve2(ar, bucket) << '\n';
    cout << "Optimal : " << solve3(ar, bucket, maxVal) << '\n';
    cout << "Generic : " << solve4(ar, bucket) << '\n';
}

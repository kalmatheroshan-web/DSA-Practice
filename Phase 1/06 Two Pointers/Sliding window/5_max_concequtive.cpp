#include <bits/stdc++.h>
using namespace std;
using vi = vector<int>;

// Brute force tc O(n*n) sc O(1)
int max_conceqitive(vi &ar, int k) {

    int ans = 0;
    int n = ar.size();

    int mx = 0;

    // All sub array
    for (int i = 0; i < n; i++) {
        int zero = 0;
        for (int j = i; j < n; j++) {
            if (ar[j] == 0)
                zero++;
            if (zero > k)
                break;
            mx = max(mx, j - i + 1);
        }
    }

    return mx;
}

// Better sliding window tc : O(n+n) sc : O(1)
int max_con2(vi &ar, int k) {
    const int n = ar.size();
    int l = 0, r = 0, zero = 0;
    int len = 0;

    while (r < n) {
        if (ar[r] == 0)
            zero++;

        while (zero > k) {
            if (ar[l] == 0)
                zero--;
            l++;
        }
        len = max(len, r - l + 1);
        r++;
    }
    return len;
}

// Optimal Bcoz it's  we need greater value so need of unnecarry shrink
// tc : O(n) sc : O(1)
int max_con3(vi &ar, int k) {
    const int n = ar.size();
    int l = 0, r = 0, zero = 0;
    int len = 0;

    while (r < n) {
        if (ar[r] == 0)
            zero++;

        if (zero > k) {
            if (ar[l] == 0)
                zero--;
            l++;
        }

        if (zero <= k)
            len = max(len, r - l + 1);
        r++;
    }
    return len;
}
int main(int argc, char const *argv[]) {
    vi ar = { 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 1, 1, 0, 0 };
    int k = 2;

    cout << "Brute Ans : " << max_conceqitive(ar, k) << endl;
    cout << "Better Ans : " << max_con2(ar, k) << endl;
    cout << "Optimal Ans : " << max_con3(ar, k) << endl;

    return 0;
}

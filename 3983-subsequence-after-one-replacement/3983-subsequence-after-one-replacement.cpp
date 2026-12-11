class Solution {
public://kindly give attention here!come again
    bool canMakeSubsequence(string s, string t) {
        ios::sync_with_stdio(false);
cin.tie(nullptr);
        int n = s.size(), m = t.size();
        if (n > m) return false;
        vector<int> pref(n, m), suff(n, -1);
        for (int i = 0, j = 0; i < n && j < m; ++j) {
            if (s[i] == t[j]) {
                pref[i] = j;
                ++i;
            }
        }
        if (pref[n - 1] < m) return true;
        for (int i = n - 1, j = m - 1; i >= 0 && j >= 0; --j) {
            if (s[i] == t[j]) {
                suff[i] = j;
                --i;
            }
        }
        for (int i = 0; i < n; ++i) {
            int left = (i == 0) ? -1 : pref[i - 1];
            int right = (i == n - 1) ? m : suff[i + 1];
            if (left < m && right > -1 && right - left > 1) {
                return true;
            }
        }
        return false;
    }
};
class Solution {
public:
    string replaceDigits(string s) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        int n = s.size();
        string s1 = s;
        for (int i = 1; i < n; i += 2) {
            s1[i] = s[i - 1] + (s[i] - '0');
        }
        return s1;
    }
};
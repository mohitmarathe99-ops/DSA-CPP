class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        string curr = "";
        for (const string& w : words) {
            curr += w;
            if (curr.size() == s.size()) {
                return curr == s;
            }
            if (curr.size() > s.size()) {
                return false;
            }
        }
        return false;
    }
};
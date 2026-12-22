class Solution {
public:
    int minDeletion(string s, int k) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        cout.tie(NULL);
        map<char, int> mp;
        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }
        int deletions = 0;
        while (mp.size() > k) {
            auto minIt = mp.begin();
            for (auto it = mp.begin(); it != mp.end(); it++) {
                if (it->second < minIt->second) {
                    minIt = it;
                }
            }
            deletions += minIt->second;
            mp.erase(minIt);
        }
        return deletions;
    }
};
class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        ios::sync_with_stdio(false);
cin.tie(nullptr);
        vector<int> freq(26,0);
        for(int i=0;i<word.size();i++){
        freq[word[i]-'a']++;
        }
        int sum=0;
        for(int j=0;j<chars.size();j++){
            int ans=min(freq[chars[j]-'a'],limits[j]);
            sum+=ans;
        }
        return sum;
    }
};
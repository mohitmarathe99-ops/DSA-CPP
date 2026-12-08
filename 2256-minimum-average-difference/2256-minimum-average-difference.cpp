class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
        int n = nums.size();
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long prefixSum = 0;
        long long minDiff = LLONG_MAX;
        int minInd = 0;
        for (int i = 0; i < n; i++) {
            prefixSum += nums[i];
            long long leftAvg = prefixSum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : (totalSum - prefixSum) / (n - i - 1);
            long long diff = abs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                minInd = i;
            }
        }
        return minInd;
    }
};
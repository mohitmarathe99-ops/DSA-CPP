static const int fast_io = []() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    return 0;
}();
class Solution {
public:
//super crazy problem!!
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int m = n - 1;    
        vector<int> diff(m);
        for (int i = 0; i < m; i++) {
            diff[i] = nums[i + 1] - nums[i];
        }
        vector<int> L(m, 1), R(m, 1);
        for (int i = 1; i < m; i++) {
            if (diff[i] == diff[i - 1]) {
                L[i] = L[i - 1] + 1;
            }
        }
        for (int i = m - 2; i >= 0; i--) {
            if (diff[i] == diff[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }
        int maxDiffRun = 1;
        for (int i = 0; i < m; i++) {
            maxDiffRun = max(maxDiffRun, min(m, L[i] + 1));
        }
        for (int i = 1; i < n - 1; i++) {
            int sum = diff[i - 1] + diff[i];
            if (sum % 2 != 0) continue;   
            int d = sum / 2;
            int cur = 2;
            if (i - 2 >= 0 && diff[i - 2] == d) {
                cur += L[i - 2];
            }
            if (i + 1 < m && diff[i + 1] == d) {
                cur += R[i + 1];
            }
            maxDiffRun = max(maxDiffRun, cur);
        }
        return maxDiffRun + 1;
    }
};
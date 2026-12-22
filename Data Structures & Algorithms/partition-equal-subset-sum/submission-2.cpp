class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        
        for (auto &v: nums) {
            sum += v;
        }

        if (sum % 2) {
            return false;
        }

        sum /= 2;

        vector<bool> dp(sum + 1, 0);

        dp[0] = true;

        for (int i = 0; i < n; i++) {
            for (int j = sum; j >= 0; j--) {
                if ((j - nums[i]) >= 0) {
                    dp[j] = dp[j] || dp[j - nums[i]];
                }
            }
        }

        return dp[sum];
    }
};

// ss(i, sum) = ss(i - 1, sum - v[i]) || ss(i - 1, sum)
// sum == 0 => return true
// i < 0 => return false

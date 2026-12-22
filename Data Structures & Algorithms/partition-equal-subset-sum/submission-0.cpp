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

        vector<vector<bool>> dp(2, vector<bool> (sum + 1, false));

        dp[0][0] = true;
        dp[0][nums[0]] = true;

        for (int i = 1; i < n; i++) {
            dp[1][nums[i]] = true;

            for (int j = 0; j <= sum; j++) {
                dp[1][j] = dp[0][j];
                if ((j - nums[i]) >= 0) {
                    dp[1][j] = dp[1][j] | dp[0][j - nums[i]];
                }
            }

            dp[0] = dp[1];
        }

        return dp[0][sum];
    }
};

// ss(i, sum) = ss(i - 1, sum - v[i]) || ss(i - 1, sum)
// sum == 0 => return true
// i < 0 => return false

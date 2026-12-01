class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int mx = nums[0];
        int ans = mx;

        for (int i = 1; i < n; i++) {
            mx = max(nums[i], nums[i] + mx);
            ans = max(ans, mx);
        }

        return ans;
    }
};

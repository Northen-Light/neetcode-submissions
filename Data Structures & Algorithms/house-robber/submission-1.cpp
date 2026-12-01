class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 1) {
            return nums[0];
        } else if (n == 2) {
            return max(nums[0], nums[1]);
        }

        int secondLast = nums[0];
        int last = max(nums[0], nums[1]);
        int ans = last;

        for (int i = 2; i < n; i++) {
            int cur = max(last, nums[i] + secondLast);
            secondLast = last;
            last = cur;
        }

        return last;
    }
};

// (i - 2) (i - 1) i

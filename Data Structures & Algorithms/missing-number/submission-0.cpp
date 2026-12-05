class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int ans = n;

        for (int i = 0; i < n; i++) {
            while (i != nums[i]) {
                if (nums[i] == n) break;
                swap(nums[i], nums[nums[i]]);
            }
        }

        for (int i = 0; i < n; i++) {
            if (nums[i] != i) {
                ans = i;
                break;
            }
        }

        return ans;
    }
};
// 1,2,3,4

// 5,1,2,3,0
// 0,1,2,3,5

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> subsets;
        vector<int> subset;

        for (int i = 0; i < (1 << n); i++) {
            subset.clear();
            for (int j = 0; j < n; j++) {
                if ((i >> j) & 1) {
                    subset.push_back(nums[j]);
                }
            }
            subsets.push_back(subset);
        }

        return subsets;
    }
};

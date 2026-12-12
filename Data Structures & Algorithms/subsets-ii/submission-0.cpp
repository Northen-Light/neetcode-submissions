class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        // O((2 ^ n) * n)
        set<vector<int>> res;

        // O(2 ^ n * (n + n * log(n) + log(2 ^ n)) = O(2 ^ n * (n * log(2 ^ n)))
        for (int i = 0; i < (2 << n); i++) {
            vector<int> subset;
            
            // O(n)
            for (int j = 0; j < n; j++) {
                if ((i >> j) & 1) {
                    subset.push_back(nums[j]);
                } 
            } 

            // O(n * log(n))
            sort(begin(subset), end(subset)); 

            // log(n)
            res.insert(subset);
        }

        return vector<vector<int>>(begin(res), end(res));
    }
};


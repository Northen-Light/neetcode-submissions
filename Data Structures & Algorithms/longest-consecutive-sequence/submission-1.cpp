class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> mp;
        int ans = 0;

        sort(begin(nums), end(nums));

        for (auto &v: nums) {
            if (mp.find(v - 1) != mp.end()) mp[v] = mp[v - 1] + 1;
            else mp[v] = 1;
            ans = max(ans, mp[v]);
        }
        
        return ans;
    }
};

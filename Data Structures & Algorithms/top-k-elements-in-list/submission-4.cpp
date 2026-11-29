class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> mp;
        vector<int> buck[n + 1];
        vector<int> res;

        for (auto &v: nums) {
            mp[v]++;
        }

        for (auto &v: mp) {
            buck[v.second].push_back(v.first);
        }

        for (int i = n; i >= 1; i--) {
            if (buck[i].size() > 0) {
                for (auto &v: buck[i]) {
                    res.push_back(v);
                    if (res.size() == k) {
                        return res;
                    }
                }
            }
        }

    }
};
/*
    1 = 1
    2 = 2
    3 = 3
*/

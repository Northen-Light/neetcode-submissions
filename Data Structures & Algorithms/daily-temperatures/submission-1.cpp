class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        int n = temp.size();
        map<int, vector<int>> mp;
        vector<int> ans(n, 0);
        set<int> s;

        for (int i = 0; i < n; i++) {
            mp[temp[i]].push_back(i);
            s.insert(i);
        }

        for (auto v: mp) {
            for (auto idx: v.second) {
                s.erase(idx);
            }
            for (auto idx: v.second) {
                auto it = s.upper_bound(idx);
                if (it != s.end()) {
                    ans[idx] = *it - idx;
                }
            }
        }

        return ans;
    }
};

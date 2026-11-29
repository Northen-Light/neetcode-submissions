class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        for (auto &v: nums) {
            mp[v]++;
        }

        for (auto &v: mp) {
            pq.push(make_pair(v.second, v.first));
            if (pq.size() > k) {
                pq.pop();
            }
        }

        vector<int> ans;

        while (k) {
            pair<int,int> top = pq.top();
            ans.push_back(top.second);
            pq.pop();
            k--;
        }

        return ans;
    }
};
/*
    1 = 1
    2 = 2
    3 = 3
*/

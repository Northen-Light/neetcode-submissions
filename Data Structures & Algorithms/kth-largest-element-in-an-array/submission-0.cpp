class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;
        int sz = 0;

        for (auto &v: nums) {
            if (sz < k) {
                pq.push(v);
                sz++;
            } else {
                if (v > pq.top()) {
                    pq.pop();
                    pq.push(v);
                }
            }
        }

        return pq.top();
    }
};
// pq = 4,5 (sz = 2)
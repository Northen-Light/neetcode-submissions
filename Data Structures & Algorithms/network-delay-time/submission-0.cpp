class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<pair<int,int>> adj[101];
        vector<int> dist(n, INT_MAX);
        int res = 0;

        for (auto &time: times) {
            adj[time[0] - 1].push_back(make_pair(time[1] - 1, time[2]));
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push(make_pair(0, k - 1));
        dist[k - 1] = 0;

        while (!pq.empty()) {
            pair<int,int> top = pq.top();
            pq.pop();

            for (auto &v: adj[top.second]) {
                if (dist[v.first] > (dist[top.second] + v.second)) {
                    dist[v.first] = dist[top.second] + v.second;
                    pq.push(make_pair(dist[v.first], v.first));
                }
            }
        }

        for (auto &v: dist) {
            res = max(res, v);
        }

        return res == INT_MAX ? -1 : res;
    }
};

struct ListNode {
    int val;
    ListNode *next;
    int links;

    ListNode(int _val_) {
        val = _val_;
        next = NULL;
        links = 2;
    }
};

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, ListNode*> mp;

        for (auto &v: nums) {
            if (mp.find(v) == mp.end()) {
                mp[v] = new ListNode(v);

                if (mp.find(v - 1) != mp.end()) {
                    mp[v - 1] -> links--;
                    mp[v] -> links--;

                    mp[v - 1] -> next = mp[v];
                }

                if (mp.find(v + 1) != mp.end()) {
                    mp[v + 1] -> links--;
                    mp[v] -> links--;

                    mp[v] -> next = mp[v + 1];
                }
            }
        }

        int ans = 0;

        for (auto &v: mp) {
            ListNode *cur = v.second;
            
            if (cur -> links) {
                int count = 0;

                while (cur) {
                    count++;
                    cur = cur -> next;
                }

                ans = max(ans, count);
            }
        }

        return ans;
    }
};

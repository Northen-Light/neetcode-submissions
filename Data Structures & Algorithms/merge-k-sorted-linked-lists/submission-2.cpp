/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

#define piln pair<int, ListNode*>

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, 
            vector<pair<int, ListNode*>>, 
            greater<pair<int, ListNode*>>> pq;
        
        for (auto &list: lists) {
            if (list) {
                pq.push(make_pair(list -> val, list));
            }
        }

        ListNode *prev = NULL;
        ListNode *cur;
        ListNode *next;
        ListNode *head = NULL;

        while (!pq.empty()) {
            pair<int, ListNode*> top = pq.top();
            pq.pop();
            
            cur = top.second;
            next = cur -> next;

            if (!head) {
                head = cur;
            }
            
            if (next) {
                pq.push(make_pair(next -> val, next));
            } 

            if (prev) {
                prev -> next = cur;
            }

            cur -> next = NULL;
            prev = cur;
        }

        // Time : O((N + M) * log(N) + N * log(N))
        // Space : O(N)

        return head;
    }
};
// [1,2,4],[1,3,5],[3,6]



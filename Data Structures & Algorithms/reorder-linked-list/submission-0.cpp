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

class Solution {
public:
    ListNode* reverse(ListNode *node) {
        ListNode *prev = NULL;
        ListNode *cur = node;
        ListNode *next;
    
        while (cur) {
            next = cur -> next;
            cur -> next = prev;
            prev = cur;
            cur = next;
        }

        return prev;
    }

    void reorderList(ListNode* head) {
        ListNode *fast = head;
        ListNode *slow = head;
        ListNode *cur1, *cur2, *next1, *next2;

        while (fast) {
            fast = fast -> next ? fast -> next -> next : NULL;
            if (!fast) break;       
            slow = slow -> next;  
        }

        cur1 = head;
        cur2 = reverse(slow -> next);
        slow -> next = NULL;

        while (cur1) {
            next1 = cur1 ? cur1 -> next : NULL;
            next2 = cur2 ? cur2 -> next : NULL;

            if (cur1) cur1 -> next = cur2;
            if (cur2) cur2 -> next = next1;

            cur1 = next1;
            cur2 = next2;


        }
    }
};
/*  [0, 1, 2, 3, 4, 5, 6]
    [0, 6, 1, 5, 2, 4, 3]  

    [0, 1, 2, 3, 6, 5, 4]

    cur1 = 0
    next1 = cur1 -> next

    cur2 = 6
    next2 = cur2 -> next
*/
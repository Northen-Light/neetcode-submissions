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
    ListNode* mergeTwoLists(ListNode* p, ListNode* q) {
        ListNode *prev = NULL;
        ListNode *cur;
        ListNode *head = NULL;

        while (p && q) {
            if (p -> val <= q -> val) {
                cur = p;
                p = p -> next;
            } else {
                cur = q;
                q = q -> next;
            }

            if (!head) {
                head = cur;
            }

            if (prev) {
                prev -> next = cur;
            }

            prev = cur;
        } 

        while (p) {
            cur = p;
            p = p -> next;

            if (!head) {
                head = cur;
            }

            if (prev) {
                prev -> next = cur;
            }
            prev = cur;
        }

        while (q) {
            cur = q;
            q = q -> next;

            if (!head) {
                head = cur;
            }

            if (prev) {
                prev -> next = cur;
            }
            prev = cur;
        }

        return head;
    }
};
/* 
    h1
    h2

    prev = NULL
    cur

LOOP
    cur = h2
    h2 = h2 -> next

    prev -> next = cur

    prev = cur
*/

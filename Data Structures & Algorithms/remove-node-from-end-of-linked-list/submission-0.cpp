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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *pre = nullptr, *slow, *fast;
        slow = fast = head;

        for (int i = 0; i < n && fast; i++) fast = fast->next;

        while (fast) {
            fast = fast->next;
            pre = slow;
            slow = slow->next;
        }

        if (pre) {
            pre->next = slow->next;
        } else {
            pre = head;
            head = head->next;
        }
        return head;
    }
};

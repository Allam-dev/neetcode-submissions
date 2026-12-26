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
    ListNode* reverseList(ListNode* head) {
if (head == nullptr || head->next == nullptr) return head;

        stack<ListNode*> links;
        ListNode* tmp = head;
        while (tmp != nullptr) {
            links.push(tmp);
            tmp = tmp->next;
        }

        ListNode* last = links.top();
        links.pop();
        tmp = last;

        while (!links.empty()) {
            tmp->next = links.top();
            tmp = tmp->next;
            links.pop();
        }
        tmp->next = nullptr;
        return last;
    }
};

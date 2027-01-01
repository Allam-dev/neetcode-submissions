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
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;
        ListNode* p = head;
        vector<ListNode*> arr;
        int n = -1;
        int mid;
        while (p) {
            arr.push_back(p);
            p = p->next;
            n++;
        }
        mid = n / 2;
        for (int i = 0; i < mid; i++) {
            arr[i]->next = arr[n - i];
            arr[n - i]->next = arr[i + 1];
        }
        if(n%2) arr[mid]->next->next = nullptr;
        else arr[mid]->next = nullptr;
    }
};

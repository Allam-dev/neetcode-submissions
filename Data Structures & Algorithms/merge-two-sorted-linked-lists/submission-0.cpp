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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* p1 = list1;
        ListNode* p2 = list2;
        if(!p1 && p2) return p2;
        else if(!p2) return p1;

        ListNode* head = nullptr;
        ListNode* p = nullptr;

        if(p1->val < p2->val) {
            head = p1;
            p1 = p1->next;
        }
        else {
            head = p2;
            p2 = p2->next;
        }

        p = head;

        while(p1 || p2){
            if(!p1){
                p->next = p2;
                break;
            }
            if(!p2){
                p->next = p1;
                break;
            }

            if(p1->val < p2->val) {
                p->next = p1;
                p = p1;
                p1 = p1->next;
            }else{
                p->next = p2;
                p = p2;
                p2 = p2->next; 
            }
        }


        return head;
    }
};

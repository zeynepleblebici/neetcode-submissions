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
    bool hasCycle(ListNode* head) {
        int index=0;
        if(!head) return false;
        if(!head->next) return false;
        if(head->next==head) return true;
        ListNode *curr=head->next;
        while(curr->next)
        {
            if(curr->next->val<index) return true;
            index++;
            curr=curr->next;
        }
        return false;
    }
};

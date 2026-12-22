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
        ListNode* prev=head, *fast=head;
        if(head->next==nullptr && n==1)
        {
            head=nullptr;
            delete prev;
            return head;
        }
        for(int i=0; i<n; i++)
        {
            fast=fast->next;
        }
        //head is changing
        if(fast==nullptr)
        {
            head=prev->next;
            delete prev;
            return head;
        }
        while(fast->next!=nullptr)
        {
            prev=prev->next;
            fast=fast->next;
        }
        ListNode* tmp=prev->next;
        if(n==1)
        {
            prev->next=nullptr;
            delete fast;
            return head;
        }
        prev->next=prev->next->next;
        delete tmp;
        return head;
    }
};

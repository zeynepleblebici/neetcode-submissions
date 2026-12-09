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
        //first make a reversed list
        //future always points the next node, curr the node im on
        ListNode *future, *curr, *reversed;
        future=head;
        curr=nullptr;
        int n=0;
        while(future)
        {
            ListNode* tmp= new ListNode(future->val);
            tmp->next=curr;
            curr=tmp;
            future=future->next;
            n++;
            
        }
        reversed=curr;
        ListNode* first=head, *second=reversed, *last_added=reversed, *cur, dummy;
        cur=&dummy;
        //one original, one reversed
        for(int i=0; i<n/2; i++)
        {
            ListNode* nextFirst = first->next;
            ListNode* nextSecond = second->next;

            cur->next = first;
            cur = cur->next;

            cur->next = second;
            cur = cur->next;

            first = nextFirst;
            second = nextSecond;
        }
        if(n%2!=0)
        {
            cur->next=first;
            cur=cur->next;
        }
        cur->next=nullptr;
        
        head=dummy.next;
    }
};

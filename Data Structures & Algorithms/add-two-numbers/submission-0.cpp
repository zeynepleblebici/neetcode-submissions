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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry=0, prev=0;
        ListNode* head= new ListNode(0);
        ListNode* curr=head, *l=l1, *r=l2;
        while(l&&r)
        {
            carry=0;
            int sum= l->val + r->val +prev;
            if(sum>=10)
            {
                sum=sum%10;
                carry=1;
            }
            curr->next= new ListNode(sum);
            curr=curr->next;
            l=l->next;
            r=r->next;
            prev=carry;
        }
        //if digit # l > digit # r
        while(l)
        {
            carry=0;
            int sum= l->val+prev;
            if(sum>=10)
            {
                sum=sum%10;
                carry=1;
            }
            curr->next= new ListNode(sum);
            curr=curr->next;
            l=l->next;
            prev=carry;
        }
        // if digit # r > digit # l
        while(r)
        {
            carry=0;
            int sum=r->val +prev;
            if(sum>=10)
            {
                sum=sum%10;
                carry=1;
            }
            curr->next= new ListNode(sum);
            curr=curr->next;
            r=r->next;
            prev=carry;
        }
        if(prev>0)
        {
            curr->next= new ListNode(1);
        }
        return head->next;
    }
};

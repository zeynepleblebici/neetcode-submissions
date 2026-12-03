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
        ListNode dummy, *left=list1, *right=list2;
        ListNode * curr=&dummy;
        while(left!=NULL && right!=NULL)
        {
            int l= left->val;
            int r= right->val;
            if(l<r)
            {
                curr->next=left;
                left=left->next;
            }
            else
            {
                curr->next=right;
                right=right->next;
            }
            curr=curr->next;
        }
        while(left!=NULL)
        {
            curr->next=left;
            left=left->next;
            curr=curr->next;
        }
        while(right!=NULL)
        {
            curr->next=right;
            right=right->next;
            curr=curr->next;
        }
        return dummy.next;
    }
};

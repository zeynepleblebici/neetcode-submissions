/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        //three vectors
        //1 (new Node*)
        //2 (index, address-old-)
        //3 (index, random's address-old-)
        //need to use pairs, unordered map to access in O(1)
        vector<Node*> newAddress;
        unordered_map<Node*, int> oldAddress;
        unordered_map<int, Node*> oldRandom;
        int n=0;
        if(head==nullptr) return nullptr;
        Node* dummy= new Node(0);
        Node* newHead= new Node(head->val);
        Node *r=head->next, *l=newHead;
        if(head->random)
        {
            oldRandom[0]=head->random;
        }
        else
        {
            oldRandom[0]=dummy;
        }
        oldAddress[head]=0;
        newAddress.push_back(newHead);
        while(r!=nullptr)
        {
            n++;
            oldAddress[r]=n;
            l->next= new Node(r->val);
            l=l->next;
            newAddress.push_back(l);
            if(r->random)
            {
                oldRandom[n]=r->random;
            }
            else{
                oldRandom[n]=dummy;
            }
            r=r->next;
        }
        for(int i=0; i<newAddress.size(); i++)
        {
            Node* random_address= (oldRandom.find(i))->second;
            if(random_address==dummy) continue;
            int index= (oldAddress.find(random_address))->second;
            newAddress[i]->random=newAddress[index];

        }
        return newHead;

    }
};

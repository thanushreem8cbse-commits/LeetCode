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
    ListNode* swapPairs(ListNode* head) {
        if (head==nullptr || head->next==nullptr) return head;

        ListNode *dummy=new ListNode(-1);
        ListNode *cur=dummy,*temp=head->next,*prev=head;
        cur->next=head;
        while(temp!=nullptr)
        {   
            ListNode *nxt=temp->next; 
           cur->next=temp;
           temp->next=prev;
           prev->next=nxt;
           cur=prev;
           prev=nxt;
           if(prev!=nullptr)
            {temp=prev->next;}
            else
            temp=nullptr;
        }

        return dummy->next;
    }
};
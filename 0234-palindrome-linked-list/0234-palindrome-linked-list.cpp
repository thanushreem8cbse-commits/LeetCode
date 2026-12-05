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
    bool isPalindrome(ListNode* head) {
        if (head==nullptr || head->next==nullptr) return true;
        ListNode *fast=head,*slow=head;
        while(fast!=nullptr && fast->next!=nullptr)
        {   
            slow=slow->next;
            fast=fast->next->next;  
        }
        ListNode *prev=nullptr;
        if (fast) slow=slow->next;
        while(slow)
        {
            ListNode *nxt=slow->next;
            slow->next=prev;
            prev=slow;
            slow=nxt;
        }
        ListNode *temp=head;
    
        while(prev)
        {
            if(temp->val!=prev->val)
            {
                return false;
            }
            temp=temp->next;
            prev=prev->next;
        }
        return true;
    }
};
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
    ListNode* rotateRight(ListNode* head, int k) {
        if (head==nullptr || head->next==nullptr) return head;
        if (k==0) return head;
        ListNode *temp=head;
        int cnt=0;
        while(temp)
        {
            cnt++;
            temp=temp->next;
        }
        k=k%cnt;
        if (k==0) return head;
        int res=cnt-k;
        temp=head;
        ListNode *prev=nullptr;
        while(res)
        {   
            res--;
            prev=temp;
            temp=temp->next;
        }
        prev->next=nullptr;
        ListNode *newhead=temp;
        ListNode *cur=newhead;
        if(cur)
        {while(cur->next!=nullptr)
        {
            cur=cur->next;
        }
        
        cur->next=head;}

        return newhead;
    }
};
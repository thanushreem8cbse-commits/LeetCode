/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
     
     if(head==nullptr || head->next==nullptr) return false;

     map<ListNode*,int>mpp;
     ListNode *temp=head;
     while(temp)
     {
        mpp[temp]+=1;
        if(mpp[temp]==2) return true;
        temp=temp->next;
     }
    
    return false;
    }
};
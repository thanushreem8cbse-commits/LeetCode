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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode *cur1=headA,*cur2=headB;
        int flag=-1;

        while(cur1!=cur2)
        {
            cur1=(cur1==nullptr)?headB:cur1->next;
            cur2=(cur2==nullptr)?headA:cur2->next;
        }

        if (cur1==cur2)
        {
            return cur1;
        }
        else
       return nullptr;
    }
};
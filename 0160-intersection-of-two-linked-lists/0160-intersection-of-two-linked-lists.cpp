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
       ListNode *temp=headA;int c1=0,c2=0;
       while(temp)
       {
            c1++;
            temp=temp->next;
       }
       temp=headB;
       while(temp)
       {
        c2++;
        temp=temp->next;
       }
        
       if (c1>c2)
       {
        return collision(headA,headB,c1-c2);
       }
       else 
        return collision(headB,headA,c2-c1);

    }

    ListNode *collision(ListNode *headA,ListNode *headB,int d)
    {
        ListNode *temp=headA;
        while(d>0)
        {
            d--;
            temp=temp->next;
        }
        ListNode *cur=headB;
        while(temp!=cur)
        {
            temp=temp->next;
            cur=cur->next;
        }
        return temp;
    }
};
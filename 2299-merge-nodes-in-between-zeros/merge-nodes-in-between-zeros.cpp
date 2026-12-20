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
ListNode* Dummy=new ListNode(0);
ListNode* temp1=Dummy;
int sum=0;
    ListNode* mergeNodes(ListNode* head) {
        ListNode* temp=head->next;
        while(temp)
        {
            if(temp->val!=0)
            {
                sum+=temp->val;
            }
            if(temp->val==0)
            {
                temp1->next=new ListNode(sum);
                temp1=temp1->next;
                sum=0;
            }
            temp=temp->next;
        }
        return Dummy->next;
    }
};
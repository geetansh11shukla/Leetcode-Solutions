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
    void reorderList(ListNode* head) {
         ListNode* revHead = nullptr;
         ListNode* temp = head;

         while(temp) {
         ListNode* node = new ListNode(temp->val);
         node->next = revHead;
         revHead = node;
         temp = temp->next;
        }
    int count=0;
    temp=head;
    while(temp)
    {
        count++;
        temp=temp->next;
    }
    ListNode* p1=head;
    ListNode* p2=revHead;
    ListNode* dummy=new ListNode(0);
    ListNode* tail=dummy;
    for(int i=0;i<count/2;i++)
    {
        tail->next = new ListNode(p1->val);
        tail=tail->next;
        p1=p1->next;

        tail->next = new ListNode(p2->val);
        tail=tail->next;
        p2=p2->next;
    }
    if(count % 2)
    {
    tail->next = new ListNode(p1->val);
    }
        temp = head;
        ListNode* result = dummy->next;

        while(temp && result) {
            temp->val = result->val;
            temp = temp->next;
            result = result->next;
        }
    }
};
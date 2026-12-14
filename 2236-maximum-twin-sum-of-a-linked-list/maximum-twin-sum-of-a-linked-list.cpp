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
    int pairSum(ListNode* head) {
        // ListNode* prev=NULL;
        // ListNode* curr=head;
        // ListNode* next=NULL;

        // while(curr!=nullptr)
        // {
        //     next=curr->next;
        //     curr->next=prev;
        //     prev=curr;
        //     curr=next;
        // }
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

    int ans=0;
    for(int i=0;i<count/2;i++)
    {
        ans=max(ans,p1->val+p2->val);

        p1=p1->next;
        p2=p2->next;
    }
    return ans;
    }
};
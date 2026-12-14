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
    ListNode* swapNodes(ListNode* head, int k) {
        vector<int> arr;
        ListNode* temp=head;
        while(temp)
        {
            arr.push_back(temp->val);
            temp=temp->next;
        }
        swap(arr[k-1],arr[arr.size()-k]);
        ListNode* dummy=new ListNode(0);
        ListNode* tail=dummy;
        for(int i=0;i<=arr.size()-1;i++)
        {
            tail->next=new ListNode(arr[i]);
            tail=tail->next;
        }
        return dummy->next;
    }
};
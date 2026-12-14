/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    // ListNode* dummy=new ListNode(0);
    // ListNode* temp=dummy;
    TreeNode* prev=nullptr;
    void flatten(TreeNode* root) {
        if(root==nullptr)
        {
            return;
        }
        // temp->next=new ListNode(root->val);
        // temp->next=nullptr;
        // temp=temp->next;
        flatten(root->right);
        flatten(root->left);

        root->right=prev;
        root->left=nullptr;
        prev=root;
    }
};
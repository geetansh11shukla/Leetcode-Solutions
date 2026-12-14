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
    // TreeNode* prev=nullptr;
    vector<TreeNode*> arr;
    void preorder(TreeNode* root)
    {
        if(root==nullptr)
        {
            return;
        }
        arr.push_back(root);
        preorder(root->left);
        preorder(root->right);
    }
    void flatten(TreeNode* root) {
        // if(root==nullptr)
        // {
        //     return;
        // }
        // // temp->next=new ListNode(root->val);
        // // temp->next=nullptr;
        // // temp=temp->next;
        // flatten(root->right);
        // flatten(root->left);

        // root->right=prev;
        // root->left=nullptr;
        // prev=root;
        preorder(root);
        if(arr.size() >= 2)
        {
        for(int i=0;i<arr.size()-1;i++)
        {
            arr[i]->left=nullptr;
            arr[i]->right=arr[i+1];
        }
        }
        if(!arr.empty())
        {
        arr.back()->left=nullptr;
        arr.back()->right=nullptr;
        }
    }
};
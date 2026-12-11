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

    unordered_map<int ,int> st;
    int subtree(TreeNode* root)
    {
        if(root==nullptr)
        {
            return 0;
        }
        int left=subtree(root->left);
        int right=subtree(root->right);

        int sum=left+right+root->val;

        st[sum]++;
        return sum;
    }
    vector<int> findFrequentTreeSum(TreeNode* root) {
        subtree(root);

        int max_value=0;
        for(auto &i:st)
        {
            max_value=max(max_value,i.second);
        }
        vector<int> ans;
        for(auto &i:st)
        {
            if(max_value==i.second)
            {
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};
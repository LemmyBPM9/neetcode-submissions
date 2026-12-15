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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(size(p) != size(q))
            return false;
        return (check(p, q) == size(p)) ? true : false;
    }
private:
    int size(TreeNode* p)
    {
        if(p == nullptr)
            return 0;
        return 1 + size(p->left) + size(p->right);
    }
    int check(TreeNode* p, TreeNode* q)
    {
        if(p == nullptr || q == nullptr)
            return 0;
        if(p->val != q->val)
            return 0;
        return 1 + check(p->left, q->left) + check(p->right, q->right);
    }
};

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
    // recursive solution
    // int maxDepth(TreeNode* root) {
    //     if (root == nullptr) return 0;
    //     if (root -> left == nullptr && root -> right == nullptr) return 1;
    //     return 1 + max(maxDepth(root -> left), maxDepth(root -> right));
    // }

    // traversing tree level by level and increasing height by 1 if there exists atleast 1 child at any level
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0;
        queue<TreeNode*> q;
        q.push(root);
        int height = 1;
        while (q.size() > 0) {
            int qSize = q.size();
            bool childExists = false;
            for (int i = 0; i < qSize; i++) {
                TreeNode* node = q.front();
                if (node -> left != nullptr) {
                    q.push(node -> left);
                    childExists = true;
                }
                if (node -> right != nullptr) {
                    q.push(node -> right);
                    childExists = true;
                }
                q.pop();
            }
            if (childExists) height++;
        }
        return height;
    }
};
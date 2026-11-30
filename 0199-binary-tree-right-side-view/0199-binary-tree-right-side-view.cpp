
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
    vector<int> rightSideView(TreeNode* root) {
        queue<TreeNode*> que;
        vector<int> ans;

        if(root == NULL){
            return ans;
        }

        que.push(root);
        que.push(NULL);

        while(!que.empty()){
            TreeNode* cur = que.front();
            que.pop();

            if(que.front() == NULL && cur != NULL){
                ans.push_back(cur->val);
            }

            if(cur == NULL){
                if(!que.empty()){
                    que.push(NULL);
                }
                continue; 
            }

            if(cur->left){
                que.push(cur->left);
            }

            if(cur->right){
                que.push(cur->right);
            }
        }

        return ans;
    }
};
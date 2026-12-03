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
    int deepestLeavesSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int md = 0;
        while(!q.empty()){
            vector<int> res;
            int s = q.size();
            int sum = 0;
            for(int i = 0; i < s; i++){
                TreeNode* temp = q.front();
                q.pop();
                sum+=temp->val;
                if(temp->left != nullptr){
                    q.push(temp->left);
                }if(temp->right != nullptr){
                    q.push(temp->right);
                }
            }
            md = sum;
        }return md;
    }
};
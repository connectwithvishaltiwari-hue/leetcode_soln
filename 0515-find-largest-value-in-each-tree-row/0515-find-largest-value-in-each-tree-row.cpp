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
    vector<int> largestValues(TreeNode* root) {
        vector<int> ans;
        if(root == nullptr){
            return ans;
        }
        queue<TreeNode*> q;
        q.push(root);
        // ans.push_back(root->val);
        while(!q.empty()){
            int s = q.size();
            int maxi = INT_MIN;
            for(int i = 0; i < s; i++){
                TreeNode* temp = q.front();
                maxi = max(maxi, temp->val);
                q.pop();
                if(temp->left != nullptr){
                    q.push(temp->left);
                }if(temp->right != nullptr){
                    q.push(temp->right);
                }

            }ans.push_back(maxi);
            maxi = INT_MIN;
        }return ans;
    }
};
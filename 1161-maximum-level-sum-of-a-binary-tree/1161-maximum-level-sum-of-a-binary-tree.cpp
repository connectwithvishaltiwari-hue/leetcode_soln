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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int maxsum = INT_MIN;
        int l1 = 0;
        int level = 0;
        while(!q.empty()){
            int s = q.size();
            vector<int> res;
            level++;
            for(int i = 0; i < s; i++){
                TreeNode* temp = q.front();
                q.pop();
                res.push_back(temp->val);
                if(temp->left != nullptr){
                    q.push(temp->left);
                }if(temp->right != nullptr){
                    q.push(temp->right);
                }
            }int sum = 0;
            for(int i = 0; i < s; i++){
                sum+=res[i];
            }if(sum > maxsum){
                maxsum = sum;
                l1 = level;
                
            }
        }return l1;

    }
};
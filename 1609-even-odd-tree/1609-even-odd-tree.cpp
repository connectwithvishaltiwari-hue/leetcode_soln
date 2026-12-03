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
    bool isEvenOddTree(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int level = 0;
        while(!q.empty()){
            int s=q.size();
            // vector<int> res;
            int prev;
            if(level%2 ==  0){
                prev = INT_MIN;
            }else{
                prev = INT_MAX;
            }
            for(int i = 0; i < s; i++){
                TreeNode* temp = q.front();
                q.pop();
                if(level%2 == 0){
                    if(temp->val %2 == 0  || prev >= temp->val){
                        return false;
                    }
                }else{
                    if(temp->val %2 != 0 || prev <= temp->val){
                        return false;
                    }
                }
                prev = temp->val;
                if(temp->left != nullptr){
                    q.push(temp->left);
                }if(temp->right != nullptr){
                    q.push(temp->right);
                }
            }level++;
        }return true;
    }
};
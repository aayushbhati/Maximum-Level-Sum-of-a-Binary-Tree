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
        int sum=0;
        int level=0;
        int maxi=INT_MIN;
        int count=0;
        queue<TreeNode*>q;
        q.push(root);
        q.push(NULL);
        while(!q.empty()){
            TreeNode* curr=q.front();
            q.pop();
            if(curr==NULL){
                count++;
                if(!q.empty()){
                    if(sum>maxi){
                        maxi=sum;
                        level=count;
                    }
                    sum=0;
                    q.push(NULL);
                    continue;
                }
                else{
                    if(sum>maxi){
                        maxi=sum;
                        level=count;
                    }
                    break;
                }
            }
            sum+=curr->val;
            if(curr->left!=NULL)q.push(curr->left);
            if(curr->right!=NULL)q.push(curr->right);
        }
        return level;
    }
};

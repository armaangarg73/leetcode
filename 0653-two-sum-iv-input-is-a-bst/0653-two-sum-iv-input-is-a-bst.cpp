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

    vector<int>temp ;
    void fun(TreeNode* root) {
        if(root == NULL) return ;

        fun(root->left);
        temp.push_back(root->val);
        fun(root->right);

        return ;
    } 

    bool twoSum(int k) {
        int i = 0  ;
        int j = temp.size()-1 ;

        while(i<j) {
            int sum = temp[i] + temp[j];

            if(sum == k) {
                return true ;
            }

            else if(sum > k) {
                j-- ;
            }
            else{
                i++;
            }
        }
        return false;
    }

    bool findTarget(TreeNode* root, int k) {
         fun(root);
    return twoSum(k);
    }
};
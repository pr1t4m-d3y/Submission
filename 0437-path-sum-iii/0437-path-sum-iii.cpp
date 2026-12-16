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
private:
    void solve (TreeNode* root, int targetSum, vector<int> &vec, int &count){
        if (root==NULL) return;
        vec.push_back(root->val);
        int size=vec.size();
        long long sum=0;
        for (int i=size-1;i>=0;i--){
            sum+=vec[i];
            if (sum==targetSum) count++;
        }
        solve (root->left, targetSum, vec, count);
        solve (root->right, targetSum, vec, count);

        vec.pop_back();
    }
public:
    int pathSum(TreeNode* root, int targetSum) {
        vector <int> vec;
        int count=0;
        solve(root, targetSum, vec, count);
        return count;
    }
};
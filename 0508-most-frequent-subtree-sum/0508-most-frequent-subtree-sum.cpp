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
    int subtreeSum(TreeNode*& root, unordered_map<int,int>&used){
        if(!root) return 0;
        int leftsum = subtreeSum(root->left,used);
        int rightsum = subtreeSum(root->right,used);
        int totalsum = leftsum+rightsum+root->val;
        used[totalsum]++;
        return totalsum;
    }
    vector<int> findFrequentTreeSum(TreeNode* root) {
        unordered_map<int,int>used;
        subtreeSum(root,used);
        vector<int>ans;
        int largestfreq = 0;
        for(auto it: used){
            int sum = it.first;
            int freq = it.second;
            if(largestfreq==freq){
                ans.push_back(sum);
            }
            else if(largestfreq<freq){
                ans.clear();
                ans.push_back(sum);
                largestfreq = freq;
            }
            else continue;
        }
        return ans;
    }
};
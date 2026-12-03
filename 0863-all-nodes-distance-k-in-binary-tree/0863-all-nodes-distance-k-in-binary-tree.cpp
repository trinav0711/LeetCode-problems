/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
private:
    unordered_map<int, TreeNode*> m;
    void dfs(TreeNode* cur, TreeNode* prev ) {
        if(!cur) return;
        if(prev)
            m[cur->val]=prev;
        m[cur->val]=prev;
        if(cur->left)
            dfs(cur->left, cur);
        if(cur->right)
            dfs(cur->right, cur);
    }
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        if(!target) return {};
        dfs(root, nullptr);
        vector<int> ans;
        unordered_set<int> visit;
        queue<TreeNode*> q; q.push(target);
        visit.insert(target->val);
        while(k-- && !q.empty()) {
            int sz=q.size();
            while(sz--) {
                auto cur=q.front();
                q.pop();
                if(cur->left && !visit.count(cur->left->val)) {
                    visit.insert(cur->left->val);
                    q.push(cur->left);
                }
                if(cur->right && !visit.count(cur->right->val)) {
                    visit.insert(cur->right->val);
                    q.push(cur->right);
                }
                if(m.find(cur->val)!=m.end() && m[cur->val] && !visit.count(m[cur->val]->val)) {
                    visit.insert(m[cur->val]->val);
                    q.push(m[cur->val]);
                }
            }
        }
        while(!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }
        return ans;
    }
};
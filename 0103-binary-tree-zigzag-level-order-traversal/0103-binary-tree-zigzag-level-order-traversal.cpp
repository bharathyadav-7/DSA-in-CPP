class Solution {
public:
    // Returns the node values grouped by level in zigzag order.
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result;
        if (root == nullptr) {
            return result;
        }
 
        queue<TreeNode*> pending;
        pending.push(root);
        bool leftToRight = true;
        while (!pending.empty()) {
            int levelSize = pending.size();
            vector<int> level(levelSize);
            for (int i = 0; i < levelSize; i++) {
                TreeNode* node = pending.front();
                pending.pop();
                int index = leftToRight ? i : levelSize - 1 - i;
                level[index] = node->val;
                if (node->left != nullptr) {
                    pending.push(node->left);
                }
                if (node->right != nullptr) {
                    pending.push(node->right);
                }
            }
 
            result.push_back(level);
            leftToRight = !leftToRight;
        }
 
        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
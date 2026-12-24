class Solution {
public:
    // Returns the node values grouped by level in zigzag order.
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result;
 
        // A missing root has no levels.
        if (root == nullptr) {
            return result;
        }
 
        queue<TreeNode*> pending;
        pending.push(root);
        bool leftToRight = true;
 
        // The starting queue size identifies the current level.
        while (!pending.empty()) {
            int levelSize = pending.size();
            vector<int> level(levelSize);
 
            // Read exactly the nodes that were queued at the start of this level.
            for (int i = 0; i < levelSize; i++) {
                TreeNode* node = pending.front();
                pending.pop();
 
                // Fill the row from the end on right-t-left levels.
                int index = leftToRight ? i : levelSize - 1 - i;
                level[index] = node->val;
 
                // The left child comes first in the next level's queue order.
                if (node->left != nullptr) {
                    pending.push(node->left);
                }
                // The right child follows any left child from the same parent.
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
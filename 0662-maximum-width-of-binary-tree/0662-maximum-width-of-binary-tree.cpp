class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if (!root) {
            return 0;
        }
        long long ans = 0;
        queue<pair<TreeNode*, long long>> q;
        q.push({root, 0});
        while (!q.empty()) {
            int size = q.size();
            long long levelStart = q.front().second;
            long long first = 0;
            long long last = 0;
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front().first;
                long long position = q.front().second - levelStart;
                q.pop();
                if (i == 0) {
                    first = position;
                }
                if (i == size - 1) {
                    last = position;
                }
                if (node->left) {
                    q.push({node->left, 2 * position + 1});
                }
                if (node->right) {
                    q.push({node->right, 2 * position + 2});
                }
            }
            ans = max(ans, last - first + 1);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
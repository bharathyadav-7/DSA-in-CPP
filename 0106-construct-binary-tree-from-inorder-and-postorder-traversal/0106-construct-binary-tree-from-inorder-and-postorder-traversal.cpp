class Solution {
private:
    int postIndex;
    unordered_map<int, int> inorderIndex;

    TreeNode* build(vector<int>& postorder, int instart, int inend) {
        if (instart > inend) return nullptr;
        int rootval = postorder[postIndex--];
        TreeNode* root = new TreeNode(rootval);
        int rootIndex = inorderIndex[rootval];
        root->right = build(postorder, rootIndex + 1, inend);
        root->left = build(postorder, instart, rootIndex - 1);
        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        postIndex = postorder.size() - 1;
        inorderIndex.clear();
        for (int i = 0; i < inorder.size(); i++) {
            inorderIndex[inorder[i]] = i;
        }
        return build(postorder, 0, inorder.size() - 1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
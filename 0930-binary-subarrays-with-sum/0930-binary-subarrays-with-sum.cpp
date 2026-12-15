class Solution {
public:
    int func(vector<int>& nums, int limit) {
        if (limit < 0) return 0;
        int l = 0, r = 0;
        int count = 0, sum = 0;
        while (r < nums.size()) {
            sum += nums[r];
            while (sum > limit) {
                sum -= nums[l];
                l++;
            }
            count += r - l + 1;
            r++;
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return func(nums, goal) - func(nums, goal - 1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
class Solution{
  public:
    int lengthOfLongestSubstring(string& s){
        int n=s.size();
        int left=0;
        int maxLen=0;
        unordered_set<char> charSet;
        for(int i=0;i<n;i++){
            while (charSet.find(s[i]) != charSet.end()) {
                charSet.erase(s[left]);
                left++;
            }
            charSet.insert(s[i]);
            maxLen = max(maxLen, i - left + 1);
        }
        return maxLen;
    }
};





// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
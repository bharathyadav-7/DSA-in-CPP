class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int len=s.length();
        for(int i=1;i<=len/2;i++){
            if(len%i==0){
                string temp=s.substr(0,i);
                string repeated="";
                for(int j=0;j<len/i;j++){
                    repeated+=temp;
                }
                if(repeated==s) return true;
            }
        }
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
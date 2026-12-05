class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int ans;

        for (int i = 0; i<n;i++)
        {
            if(s[i] == s[n-i-1]){
                ans = i;
                break;
            }
            else{
                ans = -1;
            }
        }
        return ans;
        
    }
};
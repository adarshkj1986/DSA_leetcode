class Solution {
public:
    int longestContinuousSubstring(string s) {
        int max_count=1;
        int count=1;
        for(int i=1;i<s.size();i++){
            if(s[i]-s[i-1]==1){
                count++;
            }
            else{
                count=1;
            }
            max_count=max(count,max_count);
        }
        return max_count;
    }
};
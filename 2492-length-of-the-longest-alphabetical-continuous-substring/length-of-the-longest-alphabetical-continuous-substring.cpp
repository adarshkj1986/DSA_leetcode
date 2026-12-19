class Solution {
public:
    int longestContinuousSubstring(string s) {
        int count=1;
        int max_count=1;
        for(int i=1;i<s.size();i++){
            if(int(s[i])-int(s[i-1])==1){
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
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>a;
        int count=0;
        int max_count=0;
        int i=0;
        for(int j=0;j<s.size();j++){
            while(a.find(s[j])!=a.end()){
                a.erase(s[i]);
                i++;
            }
            a.insert(s[j]);
            count=j-i+1;
            max_count=max(count,max_count);
        }
        return max_count;
    }
};
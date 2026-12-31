class Solution {
public:
    bool isSubsequence(string s, string t) {
        int st=0;
        int ts=0;
        while(st<s.size() && ts<t.size()){
            if(s[st]==t[ts]){
                st++;
            }
            ts++;
        }
        if(st==s.size()){
            return true;
        }
        return false;
    }
};
class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        int max_count=0;
        int i=0;
        int mask=0;
        for(int j=0;j<n;j++){
            while((mask&nums[j])!=0){
                mask^=nums[i];
                i++;
            }
            mask|=nums[j];
            count=j-i+1;
            max_count=max(max_count,count);
        }
        return max_count;
    }
    
};
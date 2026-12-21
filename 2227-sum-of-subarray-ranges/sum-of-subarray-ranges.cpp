class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            int minimum=nums[i];
            int maximum=nums[i];
            for(int j=i;j<n;j++){
                minimum=min(minimum,nums[j]);
                maximum=max(maximum,nums[j]);
                sum+=(long long)(maximum-minimum);
            }
        }
        return sum;
    }
};
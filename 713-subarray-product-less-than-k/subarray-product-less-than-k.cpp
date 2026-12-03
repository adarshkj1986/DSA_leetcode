class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int m=nums[0];
        int count=0;
        for(int i=0;i<nums.size();i++){
            long long c=1;
            for(int j=i;j<nums.size();j++){
                c*=nums[j];
                if(c>=k){
                    break;
                }
                count++;
            }
        }
        return count;
    }
};
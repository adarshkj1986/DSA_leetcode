class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int s=nums.size();
        return ((nums[s-1]*nums[s-2])-(nums[0]*nums[1]));
    }
};
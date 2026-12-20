class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int currMinSum=nums[0],currMaxSum=nums[0],MaxSum=nums[0],MinSum=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            currMinSum=min(currMinSum+nums[i],nums[i]);
            MinSum=min(MinSum,currMinSum);
            currMaxSum=max(currMaxSum+nums[i],nums[i]);
            MaxSum=max(MaxSum,currMaxSum);
        }
        return max(MaxSum,abs(MinSum));
    }
};
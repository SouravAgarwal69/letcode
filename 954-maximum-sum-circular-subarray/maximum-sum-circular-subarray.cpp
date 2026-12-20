class Solution {
public:
     int MinKadane(vector<int>&nums)
     {
        int minSum=nums[0],curr=nums[0];
        for(int i=1;i<nums.size();i++)
        {
               curr=min(curr+nums[i],nums[i]);
               minSum=min(minSum,curr);
        }
          return minSum;
     }
     int MaxKadane(vector<int>&nums)
     {
        int maxSum=nums[0],curr=nums[0];
        for(int i=1;i<nums.size();i++)
        {
               curr=max(curr+nums[i],nums[i]);
               maxSum=max(maxSum,curr);
        }
          return maxSum;
     }
    int maxSubarraySumCircular(vector<int>& nums) {
        int Total=0;
        for(int i=0;i<nums.size();i++)
        {
            Total+=nums[i];
        }
        int maxNormal=MaxKadane(nums);
        int Circular=Total-MinKadane(nums);
        if(maxNormal>0)
        {
        return max(maxNormal,Circular);
        }
        return maxNormal;
    }
};
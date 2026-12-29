class Solution {
public:
    bool f(vector<int>& nums, int sum, int index)
    {
        if(index>=nums.size())return false;
        if(sum==0)return true;
        if(sum<0)return false;
       return  f(nums,sum,index+1) || f(nums,sum-nums[index],index+1);
        
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i=0; i<nums.size(); i++)
        {
            sum += nums[i];
        }
        if(sum%2==1)return false;
        int target_sum = sum/2;
        return f(nums,target_sum,0);
    }
};

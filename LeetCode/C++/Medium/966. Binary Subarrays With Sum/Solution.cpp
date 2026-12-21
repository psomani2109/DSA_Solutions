class Solution {
public:
    int atmost(vector<int>& nums, int k)
    {
        if(k<0) return 0;
        int sum=0, count=0, l=0;
        for(int r=0; r<(int)nums.size(); r++)
        {
            sum+=nums[r];
            while(sum>k)
            {
                sum-=nums[l];
                l++;
            }
            count+=r-l+1;
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atmost(nums, goal)-atmost(nums, goal-1);
    }
};
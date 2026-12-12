class Solution {
public:
    int minimumSum(vector<int>& nums) {
        int mini=INT_MAX;
        int sum;

        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                for(int k=j+1;k<nums.size();k++)
                {
                    if(nums[i]<nums[j] && nums[k]<nums[j])
                    {
                        sum=nums[i]+nums[j]+nums[k];
                        mini=min(mini,sum);
                    }
                }
            }
        }

        if(mini==INT_MAX)
            return -1;

        return mini;
    }
};
class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum=accumulate(nums.begin(), nums.end(), 0);
        int digit=0;
        int x;
        for(int i=0;i<nums.size();i++)
        {
            while(nums[i]>0)
            {
                int x=nums[i]%10;
                digit=digit+x;
                nums[i]=nums[i]/10;
                
            }
            
            
        }
        return abs(digit-sum);
    }
};
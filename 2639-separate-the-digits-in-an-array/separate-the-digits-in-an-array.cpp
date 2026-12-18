class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int>ans;
       
        for(int i=0;i<nums.size();i++)
        {
             vector<int>by;
            while(nums[i]>0)
            {
                int x=nums[i]%10;
                by.push_back(x);
                nums[i]=nums[i]/10;
            }
            reverse(by.begin(),by.end());
            for(int i=0;i<by.size();i++)
            {
                ans.push_back(by[i]);

            }
        }
        return ans;
    }
};
class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int leftsum=0;
        int rightsum=0;
        int total=0;
        int diff=0;
        vector<int> ans;
        for(int i=0;i<nums.size();i++)
        {
            total=total+nums[i];
        }
        for(int i=0;i<nums.size();i++)
        {
            
            rightsum=total-leftsum-nums[i];
            diff=abs(rightsum-leftsum);
            ans.push_back(diff);
            leftsum=leftsum+nums[i];
        }
        return ans;
    }
};
class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]==nums[i-1] && i>=2 && nums[i]==nums[i-2])
            return false;
        }

        return true;
    }
};
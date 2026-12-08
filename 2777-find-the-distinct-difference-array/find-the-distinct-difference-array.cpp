class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        set<int> left;
        map<int,int> right;
        vector<int> ans;

        for(int i=0;i<nums.size();i++)
        {
            right[nums[i]]++;
        }

        for(int i=0;i<nums.size();i++)
        {
            right[nums[i]]--;

            if(right[nums[i]]==0)
            {
                right.erase(nums[i]);
            }

            left.insert(nums[i]);

            ans.push_back(left.size()-right.size());
        }

        return ans;
    }
};

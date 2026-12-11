class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        set<int> ans;

        for(int i=0;i<nums1.size();i++)
        {
            if(find(nums2.begin(),nums2.end(),nums1[i])!=nums2.end() ||
               find(nums3.begin(),nums3.end(),nums1[i])!=nums3.end())
            {
                ans.insert(nums1[i]);
            }
        }

        for(int i=0;i<nums2.size();i++)
        {
            if(find(nums3.begin(),nums3.end(),nums2[i])!=nums3.end())
            {
                ans.insert(nums2[i]);
            }
        }

        return vector<int>(ans.begin(),ans.end());
    }
};
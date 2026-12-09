class Solution {
public:
    long long minSum(vector<int>& nums1, vector<int>& nums2) {
        long long sum1=0;
        long long sum2=0;
        int x1=0;
        int x2=0;
        for(int i=0;i<nums1.size();i++)
        {
            sum1=sum1+nums1[i];
            if(nums1[i]==0)
            {
                x1++;
                sum1++;
            }
        }
        for(int i=0;i<nums2.size();i++)
        {
            sum2=sum2+nums2[i];
            if(nums2[i]==0)
            {
                x2++;
                sum2++;
            }
        }
        if((x1==0 && sum2>sum1) || (x2==0 && sum1>sum2))
        return -1;

        return max(sum1,sum2);
    }
};
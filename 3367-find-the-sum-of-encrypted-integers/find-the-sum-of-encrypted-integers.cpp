class Solution {
public:
    int sumOfEncryptedInt(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++)
        {
            int n=nums[i];
            int maxi=0;
            int count=0;

            while(n>0)
            {
                maxi=max(maxi,n%10);
                count++;
                n=n/10;
            }
            int en=0;
            while(count>0)
            {
                en=en*10+maxi;
                count--;
            }
            ans=ans+en;

        }
        return ans;
    }
};
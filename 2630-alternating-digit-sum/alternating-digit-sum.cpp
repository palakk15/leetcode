class Solution {
public:
    int alternateDigitSum(int n) {
        int even=0;
        int odd=0;
        vector<int>nums;
        while(n>0)
        {
            nums.push_back(n%10);
            n=n/10;
        }
        reverse(nums.begin(), nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(i%2==0)
            even=even+nums[i];
            else
            odd=odd+nums[i];
        }
        return even-odd;

    }
};
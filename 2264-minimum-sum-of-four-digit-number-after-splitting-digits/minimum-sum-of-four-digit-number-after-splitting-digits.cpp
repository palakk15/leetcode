class Solution {
public:
    int minimumSum(int num) {
        vector<int>nums;
        while(num>0)
        {
            nums.push_back(num%10);
            num=num/10;
        }

        sort(nums.begin(),nums.end());
        int a=nums[0]*10+nums[2];
        int b=nums[1]*10+nums[3];

        return a+b;
    }
};
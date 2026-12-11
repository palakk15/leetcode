class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        unordered_map<long long,long long> mp;

        long long good=0;
        long long n=nums.size();

        for(int i=0;i<n;i++)
        {
            long long x=nums[i]-i;
            good=good+mp[x];
            mp[x]++;
        }

        long long total=n*(n-1)/2;
        return total-good;
    }
};
class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int ans;
        int maxi=0;
        for(int i=0;i<colors.size();i++)
        {
            for(int j=i+1;j<colors.size();j++)
            {
                if(colors[i]!=colors[j])
                {
                    ans=abs(i-j);
                }
                maxi=max(maxi,ans);
            }
        }
        return maxi;
    }
};
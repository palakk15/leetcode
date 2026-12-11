class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int> ans(arr.size());

        for(int i=0;i<arr.size();i++)
        {
            if(i==arr.size()-1)
            {
                ans[i]=-1;
            }
            else
            {
                ans[i]=*max_element(arr.begin()+i+1,arr.end());
            }
        }

        return ans;
    }
};
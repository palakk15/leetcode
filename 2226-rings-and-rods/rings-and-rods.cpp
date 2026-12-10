class Solution {
public:
    int countPoints(string rings) {
        int count=0;
        unordered_map<int,set<char>>mp;
        for(int i=0;i<rings.size();i=i+2)
        {
            char color=rings[i];
            int rod=rings[i+1]-'0';
            mp[rod].insert(color);
        }
        for(auto it:mp)
        {
            if(it.second.size()==3)
            count++;
        }
       
        return count;
    }
};
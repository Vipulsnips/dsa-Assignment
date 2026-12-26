class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(auto i:bulbs) mp[i]++;
        vector<int> ans;
        for(auto i:mp){
            if(i.second & 1) ans.push_back(i.first);
        }
        return ans;
    }
};
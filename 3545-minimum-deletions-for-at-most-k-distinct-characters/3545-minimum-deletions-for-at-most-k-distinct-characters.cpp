class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        for(auto i:s) mp[i]++;
        multiset<int> ss;
        for(auto i:mp) ss.insert(i.second);
        int ans=0;
        while(ss.size()>k){
            ans+=*ss.begin();
            ss.erase(ss.begin());
        }
        return ans;
    }
};
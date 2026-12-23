class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int> pre(n,-1);
        map<char,int> mp;
        for(int i=0;i<n;i++){
            if(mp.count(s[i])){
                pre[i]=mp[s[i]];
            }
            mp[s[i]]=i;
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            long long left=(pre[i]==-1)?(i+1):i-pre[i];
            ans+=1LL*left*(n-i);
        }
        return ans;
    }
};
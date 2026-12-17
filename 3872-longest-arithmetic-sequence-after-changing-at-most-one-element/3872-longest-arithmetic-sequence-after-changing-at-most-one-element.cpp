class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<pair<int,int>> pre(n,{-1,-1}),suff(n,{-1,-1});
        int ans=0;
        for(int i=1;i<n;i++){
            if(i==1) { pre[i].first=(nums[i-1]-nums[i]);pre[i].second=2; }
            else{
                int diff=nums[i-1]-nums[i];
                if(diff == pre[i-1].first){
                    pre[i].first=diff;
                    pre[i].second=pre[i-1].second+1;
                }
                else{
                    pre[i].first=diff;pre[i].second=2;
                }
            }
            ans=max(ans,min(pre[i].second+1,n));
        }
        for(int i=n-2;i>=0;i--){
            if(i==n-2) { suff[i].first=(nums[i]-nums[i+1]);suff[i].second=2; }
            else{
                int diff=nums[i]-nums[i+1];
                if(diff == suff[i+1].first){
                    suff[i].first=diff;
                    suff[i].second=suff[i+1].second+1;
                }
                else{
                    suff[i].first=diff;suff[i].second=2;
                }
            }
            ans=max(ans,min(suff[i].second+1,n));
        }

        for(int i=1;i<n-1;i++){
            int diff=nums[i-1]-nums[i+1];
            if(diff&1) continue;
            diff/=2;
            int curr=3;
            if(i-1!=0 && pre[i-1].first==diff) curr+=pre[i-1].second-1;
            if(i+1!=n-1 && suff[i+1].first==diff) curr+=suff[i+1].second-1;
            ans=max(ans,min(curr,n));
        }
        return ans;
    }
};
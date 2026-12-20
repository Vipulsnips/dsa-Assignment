class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0,n=nums.size();
        for(int i=0;i<n;i++){
            int minm=nums[i],maxm=nums[i];
            for(int j=i;j<n;j++){
                minm=min(minm,nums[j]);
                maxm=max(maxm,nums[j]);
                ans+=maxm-minm;
            }
        }
        return ans;
    }
};
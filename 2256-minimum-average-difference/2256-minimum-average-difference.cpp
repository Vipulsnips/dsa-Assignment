class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        ll n=nums.size(),ans=INT_MAX,ind=-1,curr=0,sum=accumulate(nums.begin(),nums.end(),0LL);
        for(int i=0;i<n-1;i++){
            curr+=nums[i];
            ll rem=sum-curr;
            ll diff=abs(curr/(i+1)-rem/(n-i-1));
            if(diff<ans){
                ans=diff;
                ind=i;
            }
        }
        if(sum/n < ans) return n-1;
        return ind;
    }
};
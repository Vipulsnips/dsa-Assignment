class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(auto &i:nums) i=abs(i);
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long cnt=1LL*nums[n-1]*nums[n-2];
        return cnt*1e5;
    }
};
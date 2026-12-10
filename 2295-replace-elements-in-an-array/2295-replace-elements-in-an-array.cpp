class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size(),m=operations.size();
        map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int ind=mp[operations[i][0]];
            nums[ind]=operations[i][1];
            mp.erase(operations[i][0]);
            mp[operations[i][1]]=ind;
        }
        return nums;
    }
};
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> cnt(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                cnt[max(0,i-lights[i])]++;
                cnt[min(n,i+lights[i]+1)]--;
            }
        }
        for(int i=1;i<n;i++){
            cnt[i]+=cnt[i-1];
        }
        int curr=0,ans=0;
        for(int i=0;i<n;i++){
            if(cnt[i]==0){
                curr++;
            }
            else{
                ans+=(curr+2)/3;
                curr=0;
            }
        }
        ans+=(curr+2)/3;
        return ans;
    }
};
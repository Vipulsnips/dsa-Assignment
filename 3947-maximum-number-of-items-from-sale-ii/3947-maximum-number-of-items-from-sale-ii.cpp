class Solution {
public:
    typedef long long ll;
    bool check(ll mid,ll budget,ll cost){
        if(budget - (1LL*cost*mid) >= 0) return true;
        return false;
    }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        ll minm=INT_MAX,n=items.size(),ans=0;;
        map<ll,ll>mp;
        vector<ll> cnt(n+1,0), mult(n+1,0);
        for(auto &it:items) cnt[it[0]]++;
        for(ll f=1;f<=n;f++) for(ll k=f;k<=n;k+=f) mult[f]+=cnt[k];
        for(ll i=0;i<n;i++){
            ll c = mult[items[i][0]] - 1;
            minm = min(minm,1LL*items[i][1]);
            if(c) mp[items[i][1]]+=c;
        }
        for(auto i:mp){
            ll low=0,end=i.second;
            if(i.first > 2*minm) break;
            while(low<end){
                ll mid=(low+end+1)/2;
                if(check(mid,budget,i.first)) low=mid;
                else end=mid-1;
            }
            budget-=i.first*low;
            ans+=low*2;
        }
        return ans+(budget)/minm;
    }
};
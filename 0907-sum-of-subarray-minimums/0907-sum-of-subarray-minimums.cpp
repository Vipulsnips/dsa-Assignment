class Solution {
public:
    vector<int> prev(vector<int>&a,int n){
        stack<int> s;
        vector<int> result(n);
        for(int i=0;i<n;i++){
            if(s.empty()){
                result[i]=-1;
            }
            else{
                while(!s.empty() && a[s.top()] > a[i]) s.pop();
                result[i]=(s.empty()?-1:s.top());
            }
            s.push(i);
        }
        return result;
    }
    vector<int> suffix(vector<int>&a,int n){
        stack<int> s;
        vector<int> result(n);
        for(int i=n-1;i>=0;i--){
            if(s.empty()){
                result[i]=-1;
            }
            else{
                while(!s.empty() && a[s.top()] >= a[i]) s.pop();
                result[i]=(s.empty()?-1:s.top());
            }
            s.push(i);
        }
        return result;
    }
    const int MOD=1e9+7;
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();long long ans=0;
        vector<int> pre=prev(arr,n);vector<int> suff=suffix(arr,n);
        for(int i=0;i<n;i++){
            int left=(pre[i]==-1)?(i+1):(i-pre[i]);
            int right=(suff[i]==-1)?(n-i):(suff[i]-i);
            ans=(ans+(1LL*left*right*arr[i])%MOD)%MOD;
        }
        return ans;
    }
};
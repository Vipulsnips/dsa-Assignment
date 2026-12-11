class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        if(n>m) return false;
        vector<int> pre(n,-1),suff(n,-1);
        int j=0;
        for(int i=0;i<m && j<n;i++){
            if(t[i]==s[j]){
                pre[j]=i;
                j++;
            }
        }
        j=n-1;
        for(int i=m-1;i>=0 && j>=0;i--){
            if(t[i]==s[j]){
                suff[j]=i;
                j--;
            }
        }
        if(pre[n-1]!=-1 || suff[0]!=-1 || (n==1 && m==1)) return true;
        for(int i=0;i<n;i++){
            if(i==0 && i+1<n && suff[i+1]>0) return true;
            else if(i==n-1 && i-1>=0 && pre[i-1]!=-1 && pre[i-1]<m-1) return true;
            else if(i-1>=0 && i+1<n && pre[i-1]!=-1 && suff[i+1]!=-1){
                int x=pre[i-1],y=suff[i+1];
                if(y-x >1){
                    return true;
                }
            }
        }
        return false;
    }
};
class Solution {
public:
    int minimumBuckets(string a) {
        int ans=0,n=a.size();
        vector<int> visited(n,0);
        for(int i=0;i<n;i++){
            if(a[i]=='H'){
                if(i+1 < n && visited[i+1]==1) continue;
                if(i-1>=0 && visited[i-1]==1) continue;
                if(i+1 <n && a[i+1]=='.'){
                    ans++;
                    visited[i+1]=1;continue;
                }
                if(i-1 >=0 && a[i-1]=='.'){
                    ans++;
                    visited[i-1]=1;continue;
                }
                return -1;
            }
        }
        return ans;
    }
};
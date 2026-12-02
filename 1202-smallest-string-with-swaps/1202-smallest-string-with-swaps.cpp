class Solution {
public:
    void dfs(unordered_map<int,vector<int>>&adj,unordered_map<int,multiset<char>>&mp,vector<int>&visited,int i,string &s,int curr){
        mp[curr].insert(s[i]);
        for(auto j:adj[i]){
            if(visited[j]==-1){
                visited[j]=curr;
                dfs(adj,mp,visited,j,s,curr);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        for(auto i:pairs){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        int n=s.size(),curr=0;
        vector<int> visited(n,-1);
        unordered_map<int,multiset<char>>mp;
        for(int i=0;i<n;i++){
            if(visited[i]==-1){
                visited[i]=curr;
                dfs(adj,mp,visited,i,s,curr);
                curr++;
            }
        }
        for(int i=0;i<n;i++){
            int x=visited[i];
            auto it=mp[x].begin();
            s[i]=*it;
            mp[x].erase(it);
        }
        return s;
    }
};
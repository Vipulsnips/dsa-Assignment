class Solution {
public:
    string resultingString(string s) {
        string ans="";
        int n=s.size();
        for(int i=0;i<n;i++){
            int m=ans.size();
            if(m!=0){
                if(ans[m-1]=='z' && s[i]=='a'){
                    ans.pop_back();
                    continue;
                }
                else if(ans[m-1]=='a' && s[i]=='z'){
                    ans.pop_back();
                    continue;
                }
                else if(abs((s[i]-'a') - (ans[m-1]-'a')) == 1 ){
                    ans.pop_back();
                    continue;
                }
            }
            if(i<n-1){
                if(s[i]=='z' && s[i+1]=='a'){
                    i++;continue;
                }
                else if(s[i]=='a' && s[i+1]=='z'){
                    i++;continue;
                }
                else if(abs((s[i]-'a') - (s[i+1]-'a')) == 1 ){
                    i++;continue;
                }
            }
            ans.push_back(s[i]);
        }
        return ans;
    }
};
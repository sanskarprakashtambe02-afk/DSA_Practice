class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.size()-1;i++){
            ans+=s[i];
            ans+=s[i]+s[i+1]-'0';
            i++;
        }
        if(s.size()%2==1){
            ans+=s[s.size()-1];
        }
        return ans;
    }
};
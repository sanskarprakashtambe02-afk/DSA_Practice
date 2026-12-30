class Solution {
public:
    string freqAlphabets(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            if(i + 2 < s.size() &&s[i+2]=='#'){
                string num=s.substr(i,2);
                int k=stoi(num);
                char c=k+'a'-1;
                ans=ans+c;
                i=i+2;
            }
            else{
                string num=s.substr(i,1);
                int k=stoi(num);
                char c=k+'a'-1;
                ans=ans+c;
            }
        }
        return ans;
    }
};
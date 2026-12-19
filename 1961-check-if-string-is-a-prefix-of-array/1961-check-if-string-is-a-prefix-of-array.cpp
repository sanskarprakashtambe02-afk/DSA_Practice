class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int a = 0;

        for(int i = 0; i < words.size(); i++) {
            for(int j = 0; j < words[i].size(); j++) {

                if(a >= s.size() || s[a] != words[i][j]) {
                    return false;
                }

                a++;
            }

            if(a == s.size()) {
                return true;
            }
        }

        return false;
    }
};
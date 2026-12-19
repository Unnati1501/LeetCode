class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int y = 0;
        for(int i=0;i<words.size();i++){
            auto x = words[i];
            for(int j=0;j<x.length();j++){
                if(y<n){
                    if(s[y]!=x[j])
                        return false;
                    y++;
                }
                else{
                    return false;
                }
            }
            if(y==n)
                return true;
        }
        return false;
    }
};
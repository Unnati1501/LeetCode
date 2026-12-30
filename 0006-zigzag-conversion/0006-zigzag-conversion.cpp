class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows <= 1)
            return s;
        vector<string>v(numRows,"");
        int j=0;
        int d=-1;

        for(int i=0;i<s.length();i++){
            if(j==0 || j==numRows-1) 
                d *= (-1);
            v[j] += s[i];
            if(d==1)
                j++;
            else
                j--;
        }
        string res;

        for(auto i : v){
            res +=i;
        }
        return res;
    }
};
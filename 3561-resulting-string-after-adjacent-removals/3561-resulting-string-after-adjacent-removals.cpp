class Solution {
public:
    string resultingString(string s) {
        string str="";
        for(char x:s){
            if(!str.empty() && (abs(str.back()-x)==1 || abs(str.back()-x)==25)){
                str.pop_back();
            }
            else{
                str.push_back(x);
            }
        }
        return str;
    }
};
class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        for(char x : s){
            if(!st.empty() &&(abs(st.top()-x)==1 || abs(st.top()-x)==25)){
                st.pop();
            }
            else{
                st.push(x);
            }
        }
        string str="";
        while(!st.empty()){
            str.push_back(st.top());
            st.pop();
        }
        reverse(str.begin(),str.end());
        return str;
    }
};
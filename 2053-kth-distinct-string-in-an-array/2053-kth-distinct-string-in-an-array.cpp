class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp;
        vector<int> v;
        for(auto i:arr){
            mp[i]++;
        }
        for(auto i : arr){
            if(mp[i]==1){
                k--;
                if(k==0) return i;
            }
        }
        return "";
    }
};
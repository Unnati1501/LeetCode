class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto op:operations){
            int u = op[0];
            int v = op[1];

            int index = mp[u];
            nums[index] = v;
            mp[v]=index;
        }
        return nums;
    }
};
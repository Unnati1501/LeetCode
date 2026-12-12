class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = 0;
        long long secondMaxi = 0;

        for(auto i : nums) {
            long long x = abs((long long)i);

            if(x > maxi) {
                secondMaxi = maxi;
                maxi = x;
            }
            else if(x > secondMaxi) {
                secondMaxi = x;
            }
        }

        return maxi * secondMaxi * 100000;
    }
};
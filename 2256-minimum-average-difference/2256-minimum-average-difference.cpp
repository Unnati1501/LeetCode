class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            totalSum+=nums[i];
        }
        long long ans=LLONG_MAX;
        long long sum=0;
        int index=-1;
        for(int i=0;i<n;i++){
            long long avg = 0;
            sum+=nums[i];
            if(i!=n-1){    
                avg = abs((sum/(i+1))-((totalSum-sum)/(n-i-1)));
            }
            else{
                avg=sum/n;
            }
            if(avg<ans){
                ans=avg;
                index=i;
            }
        }
        return index;
    }
};
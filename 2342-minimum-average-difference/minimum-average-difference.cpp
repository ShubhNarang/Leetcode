class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long min = INT_MAX;
        long long sum = 0;
        int index = 0;
        long long ans = 0;
        long long sumj=accumulate(nums.begin(),nums.end(),0ll);
        for(int i = 0 ; i <nums.size();i++){
            sum += nums[i];
            sumj -=nums[i];
            if(i == nums.size()-1){
                ans = llabs(sum/(i+1));
            }
            else{
                ans = llabs((sum/(i+1))-(sumj/(nums.size()-i-1)));
            }
            if(ans<min){
                min = ans;
                index= i;
            }
        }
        return index;
        
    }
};
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        if(nums.size()==1){
            return 1;
        }
        if(nums.size()==2){
            return 2;
        }
        int maxi = 2;
        int count=2;
        for(int i = 2;i<nums.size();i++){
            if(nums[i]==nums[i-1] + nums[i-2]){
                    count++;
                }
            else{
                count = 2;
            }
                maxi =max(maxi,count);
        }
        return maxi;
        
    }
};
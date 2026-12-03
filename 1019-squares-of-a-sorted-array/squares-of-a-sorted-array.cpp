class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int start = 0;
        int end = nums.size()-1;
        int k = nums.size()-1;
        vector<int> ans(nums.size());
        while(start<=end){
            int q = nums[start]*nums[start];
            int w = nums[end]*nums[end];
            if(q>w){
                ans[k]=q;
                start++;
            }
            else{
                ans[k]=w;
                end--;
            }
            k--;
        }
        return ans;
    }
};
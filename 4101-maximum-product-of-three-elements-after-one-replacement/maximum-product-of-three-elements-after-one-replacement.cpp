class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int q =0;
        int w = nums.size()-1;
        long long ans =1;
        for(int i = 0 ; i < 2;i++){
            if(abs(nums[w])>abs(nums[q])){
                ans*=abs(nums[w]);
                w--;
            }
            else if(abs(nums[w])<=abs(nums[q])){
                ans*=abs(nums[q]);
                q++;
            }
        }
        ans*=100000;
        return ans;
        
    }
};
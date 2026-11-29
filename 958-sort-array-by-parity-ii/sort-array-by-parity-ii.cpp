class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int start = 0;
        int end = nums.size()-1;
        while(start<nums.size()&&end>=0){
            if(start%2==0 && nums[start]%2==0){
                start+=2;
            }
            else if(end%2!=0 && nums[end]%2!=0){
                end-=2;
            }
            else{
                swap(nums[start],nums[end]);
                start+=2;
                end-=2;
            }
        }
        return nums;
        
    }
};
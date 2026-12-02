class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> before,after,pivote;
        int count = 0;
        for(int i = 0 ; i < nums.size();i++){
            if(nums[i]==pivot){
                pivote.push_back(nums[i]);
            }
            else if(nums[i]<pivot){
                before.push_back(nums[i]);
            }
            else{
                after.push_back(nums[i]);
            }
        }
        vector<int>ans;
        for(int i = 0 ; i < before.size();i++){
            ans.push_back(before[i]);
        }
        for(int i = 0 ; i < pivote.size();i++){
            ans.push_back(pivote[i]);
        }
        for(int i = 0 ; i < after.size();i++){
            ans.push_back(after[i]);
        }
        return ans;
    }
};
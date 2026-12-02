class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        unordered_set<int> s(nums.begin(), nums.end());
        while(true){
            if(s.contains(original)) {
                original*=2;
            }
            else{
                return original;
            }
        }
    }
};
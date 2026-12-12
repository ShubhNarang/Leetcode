class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        // int q =0;
        // int w = nums.size()-1;
        // long long ans =1;
        // for(int i = 0 ; i < 2;i++){
        //     if(abs(nums[w])>abs(nums[q])){
        //         ans*=abs(nums[w]);
        //         w--;
        //     }
        //     else if(abs(nums[w])<=abs(nums[q])){
        //         ans*=abs(nums[q]);
        //         q++;
        //     }
        // }
        // ans*=100000;
        // return ans;
        int m1=0;
        int m2=0;
        for(int i = 0 ; i < nums.size();i++){
            if(m1<abs(nums[i])){
                m2=m1;
                m1=abs(nums[i]);
            }
            else if(m2<abs(nums[i])){
                m2=abs(nums[i]);
            }
        }
        long long ans = 1LL*m1*m2*100000;
        return ans;
        
    }
};
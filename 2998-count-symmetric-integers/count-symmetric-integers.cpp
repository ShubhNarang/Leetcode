class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int ans=0;
        for(int i = low;i<=high;i++){
            int a = i;
            int b = i;
            int count = 0;
            while(a!=0){
                count++;
                a=a/10;
            }
            if(count%2!=0){
                continue;
            }
            count = count/2;
            int s1 = 0;
            int s2 = 0;
            int j = 0;
            while(b!=0){
                if(j<count){
                    s1+=b%10;
                }
                else{
                    s2+=b%10;
                }
                b=b/10;
                j++;
            }
            if(s1==s2){
                ans++;
            }
        }
        return ans;
        
    }
};
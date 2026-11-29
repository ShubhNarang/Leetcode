class Solution {
public:
    int largestInteger(int num) {
        vector<int> odd,even;
        int copy=num;
        while(num!=0){
            if((num%10)%2==0){
                even.push_back(num%10);
                num = num/10;
                continue;
            }
            odd.push_back(num%10);
            num = num/10;
        }
        sort(odd.begin(),odd.end());
        sort(even.begin(),even.end());
        int j= 0;
        int k = 0;
        int ans = 0;
        long long place = 1;
        while(copy!=0){
            if((copy%10)%2==0){
                ans = ans+even[j]*place;
                j++;
            }
            else{
                ans = ans+odd[k]*place;
                k++;
            }
            place*=10;
            copy/=10;
        }
        return ans;
        
    }
};
class Solution {
public:
    vector<int> powerfulIntegers(int x, int y, int bound) {
        vector<int> a;
        vector<int> b;
        set<int> ans;
        int k  = 1;
        while(INT_MAX/x>k&&k<bound){
            a.push_back(k);
            if(x == 1) break;
            k = k*x;
        }
        k=1;
        while(INT_MAX/y>k&&k<bound){
            b.push_back(k);
            if(y == 1) break;
            k = k*y;
        }
        for(int i = 0 ; i<b.size();i++){
            for(int j = 0;j<a.size();j++){
                if(b[i]+a[j]<=bound){
                    ans.insert(b[i]+a[j]);
                }
            }
        }
        return vector<int>(ans.begin(), ans.end());;

    
        
    }
};
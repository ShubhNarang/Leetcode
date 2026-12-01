class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int maxi = 0;
        for(int i = 0 ; i < points.size();i++){
            map<pair<int,int>,int> mp;
            int best = 0;
            int duplicate = 0;
            for(int j = i+1; j < points.size();j++){
                long long dy = points[j][1]-points[i][1];
                long long dx = points[j][0]-points[i][0];
                if(dx == 0 && dy == 0) {
                    duplicate++;
                    continue;
                }
                int g = gcd(abs(dy), abs(dx));
                dx=dx/g;
                dy=dy/g;
                if(dx<0 || (dx==0 && dy<0)){
                    dx = -dx;
                    dy=-dy;
                }
                mp[{dx,dy}]++;
                best = max(best,mp[{dx,dy}]);
            }
            maxi = max(maxi,best+duplicate+1);
        }
        return maxi;
    }
        
};
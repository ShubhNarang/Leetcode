class Solution {
public:
    int minimumLines(vector<vector<int>>& stockPrices) {
        sort(stockPrices.begin(), stockPrices.end());
        int count=1;
        if(stockPrices.size() <= 1){
            return 0;
        }
        for(int i = 0 ; i < stockPrices.size()-2;i++){
            long long dy1 = stockPrices[i][1]-stockPrices[i+1][1];
            long long dx1 = stockPrices[i][0]-stockPrices[i+1][0];
            long long dy2 = stockPrices[i+1][1]-stockPrices[i+2][1];
            long long dx2 = stockPrices[i+1][0]-stockPrices[i+2][0];
            if(dy1*dx2!=dy2*dx1){
                count++;
            }
        }
        return count;
    }
};
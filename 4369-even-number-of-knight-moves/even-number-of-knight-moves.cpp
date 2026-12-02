class Solution {
public:
    bool canReach(vector<int>& start, vector<int>& target) {
        int a = start[0]+start[1];
        int b = target[0]+target[1];
        if(a%2==0){
            if(b%2==0){
                return true;
            }
            return false;
        }
        else{
            if(b%2==0){
                return false;
            }
            return true;;
        }
        return false;

        
    }
};
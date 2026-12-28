class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        unordered_map<int,int> mp;
        for(int i = 0 ; i <score.size();i++){
            mp[score[i]]=i;
        }
        vector<string> ans(score.size());
        vector<int> score2=score;
        sort(score2.begin(),score2.end());
        for(int i = score2.size()-1;i>=0;i--){
            if(i==score2.size()-1){
                ans[mp[score2[i]]]="Gold Medal";
            }
            else if(i==score2.size()-2){
                ans[mp[score2[i]]]="Silver Medal";
            }
            else if(i==score2.size()-3){
                ans[mp[score2[i]]]="Bronze Medal";
            }
            else{
                ans[mp[score2[i]]]=to_string(score2.size()-i);;
            }
        }
        return ans;
        
    }
};
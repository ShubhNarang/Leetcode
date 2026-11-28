class Solution {
public:
    vector<string> cellsInRange(string s) {
        vector<string> ans;
        for(int i = s[0] ; i <= s[3];i++){
            for(int j = s[1] ; j<=s[4] ; j++){
                string a = {(char)i, (char)j};
                ans.push_back(a);
            }
        }
        return ans;

        
    }
};
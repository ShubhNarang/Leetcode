class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int k = max(word1.size(),word2.size());
        string s;
        for(int i = 0 ;i<k;i++){
            if(i<word1.size()){
                s.push_back(word1[i]);
            }
            if(i<word2.size()){
                s.push_back(word2[i]);
            }
        }
        return s;
        
        
    }
};
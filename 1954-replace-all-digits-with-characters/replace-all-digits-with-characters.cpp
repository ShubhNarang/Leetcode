class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            if(i+1<s.size()&&isdigit(s[i+1])){
                s[i+1]=(s[i+1]-'0')+s[i];
                i++;
            }
        }
        return s;
        
    }
};
class Solution {
public:
    string fractionAddition(string expression) {
        int h = expression.size();
        vector<int> v;
        for(int i = 0 ; i < h;i++){
            if(expression[i]=='/'){
                if(i+2<h&&(expression[i+2]!='-'&&expression[i+2]!='+')){
                    v.push_back(10);
                    continue;
                }
                v.push_back(expression[i+1]- '0');
            }
        }
        int D =1;
        for (int i : v) {
            D = lcm(D, i);
        }
        vector<int> num;
        for(int i = 0 ; i < h ;i++){
            if(expression[i]=='/'){
                int a,b;
                if(i+2<h&&(expression[i+2]!='-'&&expression[i+2]!='+')){
                    a = D/10;
                }
                else{
                    a = D/(expression[i+1]- '0');
                }
                if(i-2>=0&&expression[i-2]=='1'){
                    b = 10*a;
                }
                else{
                    b = (expression[i-1]- '0')*a;
                }
                num.push_back(b);
            }
        }
        int k = 1;
        if(expression[0]=='+'||expression[0]=='-'){
            k=0;
        }
        for(int i = 0 ; i < h ;i++){
            if(expression[i]=='-'){
                num[k]=num[k]*-1;
                k++;
            }
            if(expression[i]=='+'){
                num[k]=num[k]*1;
                k++;
            }
        }
        int nums = accumulate(num.begin(), num.end(),0);
        int m = gcd(abs(nums),D);
        D = D/m;
        nums = nums/m;
        string g;
        if(nums==0){
            return "0/1";
        }
        g += to_string(nums);
        g.push_back('/');
        g += (to_string(D));
        return g;



        
    }
};
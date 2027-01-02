class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(int i=0; i<s.size(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                int dig = s[i] - '0';
                if(dig > first){
                    second = first;
                    first = dig;
                }
                else if(dig < first && dig > second) second = dig;
            }
        }
        return second;
    }
};
class Solution {
public:
    int secondHighest(string s) {
        int max=-1;
        int s_max=-1;
        for(char c:s){
            if(isdigit(c)){
                int val=c-'0';
                if(val>max){
                    s_max=max;
                    max=val;
                }
                else if(val>s_max && val<max){
                    s_max=val;
                }
            }
        }
        return s_max;
    }
};
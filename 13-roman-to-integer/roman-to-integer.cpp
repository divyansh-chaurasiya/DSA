class Solution {
private:
    int chi(char k){
        if(k == 'I') return 1;
        if(k == 'V') return 5;
        if(k == 'X') return 10;
        if(k == 'L') return 50;
        if(k == 'C') return 100;
        if(k == 'D') return 500;
        if(k == 'M') return 1000;
        return 0;
    }

public:
    int romanToInt(string s) {
        int ans = 0;
        for(int i = 0; i < s.size(); i++){
            int curr = chi(s[i]);
            if(i+1 < s.size() && curr < chi(s[i+1])){
                ans -= curr;
            }
            else{
                ans += curr;
            }
        }
        return ans;
    }
};
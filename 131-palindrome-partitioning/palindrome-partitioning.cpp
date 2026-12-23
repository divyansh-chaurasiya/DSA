class Solution {
public:
    bool ispalindrome(string s, int l, int r){
        while(l < r){
            if(s[l] != s[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }

    void solve(string s, vector<string>& temp, vector<vector<string>> &ans, int idx){

        if(idx == s.size()){
            ans.push_back(temp);
            return;
        }

        for(int i = idx; i < s.size(); i++){
            if(ispalindrome(s, idx, i)){
                temp.push_back(s.substr(idx, i-idx+1));
                solve(s, temp, ans, i+1);
                temp.pop_back();
            }
        }

    }

    vector<vector<string>> partition(string s) {
        vector<string> temp;
        vector<vector<string>> ans;
        solve(s, temp, ans, 0);
        return ans;
    }
};
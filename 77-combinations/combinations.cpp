class Solution {
public:
    void solve(int n, int k, vector<int>& temp, vector<vector<int>>& ans, int num){
        if(temp.size() == k){
            ans.push_back(temp);
            return;
        }
        for(int i = num; i <= n; i++){
            temp.push_back(i);
            solve(n,k,temp,ans,i+1);
            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int> temp;
        vector<vector<int>> ans;
        int num = 1;
        solve(n,k,temp,ans,num);
        return ans;
    }
};
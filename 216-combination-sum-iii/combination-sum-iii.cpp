class Solution {
public:
    void solve(int k, int n,vector<int>& temp, vector<vector<int>>& ans, int pt, int sum){
        if(sum == n){
            if(temp.size() == k){
                ans.push_back(temp);
            }
            return;
        }

        if(sum > n || temp.size() >= k){
            return; 
        }
        
        for(int i = pt; i <= 9; i++){
            temp.push_back(i);
            solve(k, n, temp, ans, i+1, sum + i);
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> temp;
        vector<vector<int>> ans;
        solve(k, n, temp, ans, 1, 0);
        return ans; 
    }
};
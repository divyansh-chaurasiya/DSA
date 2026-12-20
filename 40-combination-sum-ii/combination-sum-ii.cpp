class Solution {
public:
    void solve(vector<int>& candidates, int target, vector<int>& temp,vector<vector<int>>& ans, int idx, int sum){
        if(sum == target){
            ans.push_back(temp);
            return;
        }
        if(idx == candidates.size() || sum > target){
            return; 
        }
        temp.push_back(candidates[idx]);
        solve(candidates, target, temp, ans, idx+1,sum + candidates[idx] );
        temp.pop_back();
        while(idx+1 < candidates.size() && candidates[idx] == candidates[idx+1]){
            idx++;
        }
        solve(candidates, target, temp, ans, idx+1,sum);

    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> temp;
        vector<vector<int>> ans;
        solve(candidates, target, temp, ans, 0, 0);
        return ans;
    }
};
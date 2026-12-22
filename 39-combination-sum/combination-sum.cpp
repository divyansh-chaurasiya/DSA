class Solution {
public:
    void solve(vector<int>& candidates, int target, vector<int> temp, vector<vector<int>> &ans, int idx, int sum){

        if(sum == target){
            ans.push_back(temp);
            return;
        }
        if(sum > target || idx >= candidates.size())return;

        temp.push_back(candidates[idx]);
        solve(candidates, target, temp, ans, idx, sum+candidates[idx]);
        temp.pop_back();
        solve(candidates, target, temp, ans, idx+1, sum);

    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<int> temp;
        vector<vector<int>> ans;

        solve(candidates, target, temp, ans, 0, 0);

        return ans;
    }
};
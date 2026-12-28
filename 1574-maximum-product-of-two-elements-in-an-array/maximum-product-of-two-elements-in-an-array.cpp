class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int pro = 0, maxi = 0;
        for(int i = 0; i<nums.size()-1; i++){
            for(int j = i+1; j<nums.size(); j++){
                pro = (nums[i]-1)*(nums[j]-1);
                maxi = max(pro, maxi);
            }
        }
        return maxi;
    }
};
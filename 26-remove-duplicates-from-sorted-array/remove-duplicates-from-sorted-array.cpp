class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 1, temp = nums[0], i = 1, j = 1;
        if(nums.size() == 1) return k;
        while(j != nums.size()){
            if(nums[j] > temp){
                nums[i] = nums[j];
                temp = nums[j];
                i++, k++;
            }
            j++;
        }
        return k;
    }
};
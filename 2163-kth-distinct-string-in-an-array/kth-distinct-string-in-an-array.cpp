class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int>fer;
        for(const string& s : arr){
            fer[s]++;
        }
        for(const string& s : arr){
            if(fer[s] == 1){
                k--;
                if(k == 0){
                    return s;
                }
            }
        }
        return "";
    }
};
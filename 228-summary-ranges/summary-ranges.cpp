class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ans;
        if (nums.empty()) return ans;
        int low = 0;
        for (int i = 0 ; i<nums.size() ; i++){
            if (i == nums.size()-1) {
                if (i != low)
                    ans.push_back(to_string(nums[low]) + "->" + to_string(nums[i]));
                else
                    ans.push_back(to_string(nums[low]));
            }
            else if (nums[i+1]==nums[i]+1){
                continue;
            }
            else {
                if (i!=low){
                    ans.push_back(to_string(nums[low]) + "->" + to_string(nums[i]));
                    low = i+1;
                }
                else {
                    ans.push_back(to_string(nums[low]));
                    low = i+1;
                }
            }
        } 
        return ans;
    }
};
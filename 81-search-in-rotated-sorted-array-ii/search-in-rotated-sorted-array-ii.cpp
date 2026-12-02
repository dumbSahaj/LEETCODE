class Solution {
public:
    bool search(vector<int>& nums, int target) {
        set<int> blanc;
        for (int i = 0 ; i < nums.size();i++){
            blanc.insert(nums[i]);
        }
        
        if (blanc.find(target) != blanc.end()){
            return true;
        }   
        return false;    
    }
};
class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low = 0; 
        int high = n-1;
        int lowest = 5000; 
        while (low<=high){
            int mid = (low+high)/2;
            if (nums[low]<=nums[mid]){
                lowest = min(nums[low],lowest);
                low = mid + 1;
            }
            else if (nums[mid]<=nums[high]){
                lowest = min(nums[mid],lowest);
                high = mid-1;
            }
        }
        return lowest; 
    }
};
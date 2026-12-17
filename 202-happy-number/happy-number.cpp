class Solution {
public:
    vector<int> digits(int n) {
        if (n == 0) return {0};

        vector<int> nums;

        while (n > 0) {
            nums.push_back(n % 10);
            n /= 10;
        }

        return nums;
    }

    bool sumofsquare(vector<int> nums, set<int>& seen) {
        long long sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i] * nums[i];
        }

        if (sum == 1) return true;

        if (seen.count(sum)) return false;

        seen.insert(sum);

        return sumofsquare(digits(sum), seen);
    }

    bool isHappy(int n) {
        set<int> seen;
        return sumofsquare(digits(n), seen);
    }
};

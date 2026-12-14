#define ll long long 
class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        ll sumA = accumulate(aliceSizes.begin(), aliceSizes.end(), 0);
        ll sumB = accumulate(bobSizes.begin(), bobSizes.end(), 0);

        int diff = (sumA - sumB) / 2;

        unordered_set<int> bob(bobSizes.begin(), bobSizes.end());

        for (int x : aliceSizes) {
            int y = x - diff;

            if (bob.count(y)) {
                return {x, y};
            }
        }

        return {};
    }
};

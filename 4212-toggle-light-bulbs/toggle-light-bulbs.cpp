class Solution {
public:
    bool isOddEven(int n) {
        return n % 2 == 0;
        }
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> hash;
        vector<int> ans;
        for (int i = 0 ; i < bulbs.size() ; i++){
            hash[bulbs[i]]++;
        }
        for (auto &iterator : hash){
            if (!isOddEven(iterator.second)){
                ans.push_back(iterator.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
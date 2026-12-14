class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int a=0,b=0;

        for(int x:aliceSizes) a+=x;
        for(int x:bobSizes) b+=x;

        int diff=(a-b)/2;

        for(int i=0;i<aliceSizes.size();i++){
            for(int j=0;j<bobSizes.size();j++){
                if(aliceSizes[i]-bobSizes[j]==diff){
                    return {aliceSizes[i],bobSizes[j]};
                }
            }
        }

        return {};
    }
};
class Solution {
public:
    int naive(vector<vector<int>>& grid){
        int count = 0;
        for (int i =0 ; i < grid.size() ; i++){
            for (int j = 0 ; j < grid[0].size() ; j++ ){
                if (grid[i][j] < 0){
                    count ++;
                }
            }
        }
        return count;
    }
    int countNegatives(vector<vector<int>>& grid) {
     // 4  3  2 -1
     // 3  2  1 -1
     // 1  1 -1 -2 
     //-1 -1 -2 -3   
    return naive(grid);
    }
};
class Solution {
public:
    // live neighbors(board,i,j)
    // initialise count of live nei...
    // check all 8 neighbors 
    // return the count of alive neighbors
    int liveNeighbors(vector<vector<int>>& board, int i, int j) {
        int count = 0;
        int rows = board.size();
        int cols = board[0].size();

        for (int r = i - 1; r <= i + 1; r++) {
            for (int c = j - 1; c <= j + 1; c++) {

                if (r >= 0 && r < rows && c >= 0 && c < cols) {
                    if (!(r == i && c == j)) {
                        count += board[r][c];
                    }
                }
            }
        }

        return count;
    }
    void gameOfLife(vector<vector<int>>& board) {
        vector<vector<int>> copy = board;

        int rows = board.size();

        int cols = board[0].size();

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {

                int q = liveNeighbors(board, i, j);

                if (board[i][j] == 0 && q == 3) {
                    copy[i][j] = 1;
                }
                else if (board[i][j] == 1 && q < 2) {
                    copy[i][j] = 0;
                }
                else if (board[i][j] == 1 && q > 3) {
                    copy[i][j] = 0;
                }
            }
        }

        board = copy;
        //copy the board use this to change inside loops but use board to check conditions
        //for i 0->rows
        //for j 0-> columns 
        //check liveneighbors store to q
        //if current cell dead and q == 3 then change to live 
        //else if  q<2 then change curent cell state to dead 
        //else if q==2 || q==3 no change (i dont really need this one condition)
        //else if q>3 die bitch 
    }
};
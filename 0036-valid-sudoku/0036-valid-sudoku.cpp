class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int col[9][10]={0};
        int row[9][10]={0};
        int box[9][10]={0};
        for(int i=0;i<9;i++) {
            for(int j=0;j<9;j++) {
                if(board[i][j]=='.'){
                    continue;
            }
            int num=board[i][j]-'0';
            int b=(i/3)*3+(j/3);
            if(col[i][num] || row[j][num] || box[b][num]) {
                return false;
            }
            col[i][num]=1;
            row[j][num]=1;
            box[b][num]=1;
        }
        }
        return true;
    }
};
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0; i<9; i++){
            unordered_set<char> seen;
            for(int j=0; j<9; j++){
                if(board[i][j]=='.') continue;
                if(seen.count(board[i][j])){
                    return false;
                }
                seen.insert(board[i][j]);
            }
        }
        for(int i=0; i<9; i++){
            unordered_set<char> seen;
            for(int j=0; j<9; j++){
                if(board[j][i]=='.') continue;
                if(seen.count(board[j][i])){
                    return false;
                }
                seen.insert(board[j][i]);
            }
        }
        for(int i=0; i<9; i+=3){
            for(int j=0; j<9; j+=3){
                unordered_set<char> seen;
                for(int k=0; k<3; k++){
                    for(int l=0; l<3; l++){
                        if(board[i+k][j+l]=='.') continue;
                        if(seen.count(board[i+k][j+l])){
                            return false;
                        }
                        seen.insert(board[i+k][j+l]);
                    }
                }
            }
        }
        return true;
    }
};

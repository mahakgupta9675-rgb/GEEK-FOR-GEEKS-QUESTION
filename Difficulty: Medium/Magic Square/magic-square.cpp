class Solution {
  public:
    bool magicSquare(vector<vector<int>>& mat) {
        // code here
        int row = mat.size();
        int col = mat[0].size();
        int D1=0, D2=0;
        int target=0;

        vector<bool> seen(row * row +1,false);

        for(int i=0; i<row; i++){
            target+=mat[0][i];
        }

        for(int i = 0; i < row; i++) {

            int rowsum = 0;
            int colsum = 0;

            for(int j = 0; j < col; j++) {
                rowsum+=mat[i][j];
                colsum+=mat[j][i];

                int val = mat[i][j];
                if(val < 1 || val > row * row || seen[val])
                    return false;

                seen[val] = true;  // Added this line

                if(i==j)
                    D1+=mat[i][j];
                if (i + j == mat.size() - 1)
                    D2 += mat[i][j];
            }

            if (rowsum != target || colsum != target)
                return false;
        }

        return D1 == target && D2 == target;
    }
};
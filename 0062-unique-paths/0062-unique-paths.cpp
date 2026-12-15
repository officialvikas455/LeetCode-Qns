class Solution {
public:
    int t[101][101];
    int uniquePaths(int m, int n) {
        memset(t,0,sizeof(t));
        t[0][0] = 1; //starting position
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if (i == 0 || j == 0) {
                    t[i][j] = 1;
                    continue;
                }
                if(i==0 || j==0) continue;
                int up = 0,left=0;
                if(i>0) up = t[i-1][j];
                if(j>0) left = t[i][j-1];
                t[i][j] = up + left;
            }
        }
        return t[m-1][n-1];
        
    }
};
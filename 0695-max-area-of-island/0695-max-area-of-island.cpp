class Solution {
public:
int bfs(vector<vector<int>>& grid,int i, int j,int n ,int m ){
    int count =1;
    int drow[]= {1,0,-1,0};
    int dcol[]= {0,-1,0,+1};
    queue<pair<int, int>>q;
    q.push({i,j});
    grid[i][j] = 0;
    while(!q.empty()){
        int a = q.front().first;
        int b = q.front().second;
        q.pop();
        
        for(int k =0 ; k<4 ;k++){
            int nrow= a+drow[k];
            int ncol= b+dcol[k];
            if (nrow<n && nrow>=0 && ncol<m && ncol >=0 && grid[nrow][ncol]==1){
                count++;
                q.push({nrow,ncol});
                grid[nrow][ncol] = 0;
            }
        }
    }
    return count;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n =grid.size();
        int m = grid[0].size();
        int maxcount = INT_MIN;
        for(int i =0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    int count = bfs(grid,i,j,n,m);
                    maxcount = max(count, maxcount);

                } 
            }
        }
        if(maxcount == INT_MIN){
            return 0;
        }
        return maxcount;
    }
};
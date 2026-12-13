class Solution {
public:
void bfs(vector<vector<int>>& heights,vector<vector<int>>& visited,set<pair<int,int>>& mp,int i, int j, int n, int m){
    int drow[]={1,0,-1,0};
    int dcol[]={0,-1,0,1};
    queue<pair<int,int>>q;
    q.push({i,j});
    

    while(!q.empty()){
        int a = q.front().first;
        int b = q.front().second;
        q.pop();
       mp.insert({a,b});
        visited[a][b]=1;
        for(int k =0;k<4;k++){
            int nrow = a + drow[k];
            int ncol = b + dcol[k];
            if(nrow>=0 && nrow<n && ncol >=0 && ncol<m && !visited[nrow][ncol] && heights[nrow][ncol]>=heights[a][b]){
                mp.insert({nrow,ncol});
                q.push({nrow,ncol});
                visited[nrow][ncol]=1;

            }

        }
    }


}
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<int>>pacific(n,vector<int>(m,0));
        set<pair<int,int>>pci;
        vector<vector<int>>atlantic(n,vector<int>(m,0));
        set<pair<int,int>>atl;
        // pacific
        for(int i=0;i<m;i++){
    if(!pacific[0][i]){
        bfs(heights,pacific,pci,0,i,n,m);
    }
}
    for(int i=0;i<n;i++){
    if(!pacific[i][0]){
        bfs(heights,pacific,pci,i,0,n,m);
    }
}
        // atlantic
       for(int i=0;i<n;i++){
    if(!atlantic[i][m-1]){
        bfs(heights,atlantic,atl,i,m-1,n,m);
    }
}
for(int i=0;i<m;i++){
    if(!atlantic[n-1][i]){
        bfs(heights,atlantic,atl,n-1,i,n,m);
    }
}
        int a = pci.size();
        vector<vector<int>>ans;

   for(auto& it: pci){
    if(atl.contains(it)){
        ans.push_back({it.first, it.second});
    }
}
        return ans ;

    }
};
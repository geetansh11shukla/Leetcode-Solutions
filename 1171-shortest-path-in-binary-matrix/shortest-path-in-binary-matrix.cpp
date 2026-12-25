class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1)
        {
            return -1;
        }
        int dir[8][2]={{0,1},{0,-1},{1,0},{-1,0},{1,1},{1,-1},{-1,1},{-1,-1}};
        queue<pair<int,int>> q;
        q.push({0,0});

        vector<vector<int>> dist(n,vector<int> (n,-1));
        dist[0][0]=1;
        while(!q.empty())
        {
            int row=q.front().first;
            int col=q.front().second;
            q.pop();

            if(row==n-1 && col==n-1)
            {
                return dist[row][col];
            }
            for(int i=0;i<8;i++)
            {
                int nr=row+dir[i][0];
                int nc=col+dir[i][1];

                if(nr>=0 && nr<n && nc>=0 && nc<n && grid[nr][nc]==0 && dist[nr][nc]==-1)
                {
                    dist[nr][nc]=dist[row][col]+1;
                    q.push({nr,nc});
                }
            }
        }
        return -1;
    }
};
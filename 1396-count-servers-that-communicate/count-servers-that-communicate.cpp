class Solution {
public:
int count=0;
    int is_connected(vector<vector<int>> & grid,int n,int m)
    {
        for(int i=0;i<=n-1;i++)
        {
            for(int j=0;j<=m-1;j++)
        {
            if(grid[i][j]==1)
            {
                int row=0,col=0;
                for(int k=0;k<=n-1;k++)
        {
            if(grid[k][j]==1)
            {
                col++;
            }
        }
        for(int k=0;k<=m-1;k++)
        {
            if(grid[i][k]==1)
            {
                row++;
            }
        }
        if(row>1 || col>1)
        {
            count++;
        }
        }
        }
        }
        return count;
    }
    int countServers(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        count=0;
        return is_connected(grid,n,m);
    }
};
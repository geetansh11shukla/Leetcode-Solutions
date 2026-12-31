class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> st;
        for(int i=0;i<=edges.size()-1;i++)
        {
            st[edges[i][0]]++;
            st[edges[i][1]]++;
        }
        // int max1=0,ans=0;
        
        priority_queue<pair<int,int>> q;
        for(auto it:st)
        {
            q.push({it.second,it.first});
        }
        return q.top().second;
    }
};
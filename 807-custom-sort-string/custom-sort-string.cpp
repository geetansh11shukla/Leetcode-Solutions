class Solution {
public:
    string customSortString(string order, string s) {
        string ans;
        for(int i=0;i<=order.size()-1;i++)
        {
            for(int j=0;j<=s.size()-1;j++)
            {
                if(order[i]==s[j])
                {
                    ans.push_back(order[i]);
                    s[j]='0';
                }
            }
        }
        if(ans.size()<s.size())
        {
            for(int i=0;i<=s.size()-1;i++)
        {
                if(s[i]!='0')
                {
                    ans.push_back(s[i]);
                }
            }
        }
        return ans;
    }
};
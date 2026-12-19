class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        for(string i:words)
        {
            ans+=i;
            if(ans==s)
            {
                return true;
            }
        }
        return false;
    }
};
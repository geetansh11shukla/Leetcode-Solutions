class Solution {
public:
    int secondHighest(string s) {
        int count=2;
        set<int,greater<int>> st;
        for(int i=0;i<=s.size()-1;i++)
        {
            if(isdigit(s[i]))
            {
                st.insert(s[i]-'0');
            }
        }
        for(auto i:st)
        {
            count--;
            if(count==0)
            {
                return i;
            }
        }
        return -1;
    }
};
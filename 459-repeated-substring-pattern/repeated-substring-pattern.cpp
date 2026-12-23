class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        if(s.size()==1)
        {
            return false;
        }
        // set<char> st;
        // for(char i:s)
        // {
        //     st.insert(i);
        // }
        // if(s.size()%st.size()==0)
        // {
        // return true;
        // }
        // return false;
        int n=s.size();
        int len=0,i=1;
        vector<int> lps(n,0);
        while(i<n)
        {
            if(s[i]==s[len])
            {
                len++;
                lps[i]=len;
                i++;
            }
            else
            {
                if(len!=0)
                {
                    len=lps[len-1];
                }
                else
                {
                    lps[i]=0;
                    i++;
                }
            }
        }
        int temp=n-lps[n-1];
        if(lps[n-1]>0 && n%temp==0)
        {
            return true;
        }
        return false;
    }
};
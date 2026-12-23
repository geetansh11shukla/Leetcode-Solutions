class Solution {
public:
    string shortestPalindrome(string s) {
        string rev=s;
        reverse(rev.begin(),rev.end());
        string temp=s+"#"+rev;
        int n=temp.size();
        vector<int> lps(n,0);
        int len=0;
        int i=1;
        while(i<=n-1)
        {
            if(temp[i]==temp[len])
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
        int PalindromicLen=lps[n-1];
        string extra=s.substr(PalindromicLen);
        reverse(extra.begin(),extra.end());
        return extra+s;
    }
};
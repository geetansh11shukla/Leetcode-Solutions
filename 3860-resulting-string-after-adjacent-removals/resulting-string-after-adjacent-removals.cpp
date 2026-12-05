class Solution {
public:
    string resultingString(string s) {
        // stack<char> st;
        // for(int i=0;i<=s.size()-1;i++)
        // {
        //     if(!st.empty() &&
        //         (s[i] - 'a' + 1 == st.top() - 'a' ||
        //          st.top() - 'a' + 1 == s[i] - 'a' ||
        //          abs(s[i] - st.top()) == 25))
        //     {
        //         st.pop();   
        //     }
        //     else
        //     {
        //         st.push(s[i]);
        //     }
        // }
        // string ans1="";
        // while(!st.empty())
        // {
        //     ans1.push_back(st.top());
        //     st.pop();
        // }
        // string ans2=ans1;
        // reverse(ans2.begin(),ans2.end());
        // return ans2;

        string ans="";
        for(int i=0;i<=s.size()-1;i++)
        {
            if(!ans.empty())
            {
            int t=ans.back();
            int temp=abs(s[i]-t);
            if(temp==1 || temp==25)
            {
                ans.pop_back();
                continue;
            }
            }
            ans.push_back(s[i]);
        }
        return ans;
    }
};
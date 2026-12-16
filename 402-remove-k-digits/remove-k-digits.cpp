class Solution {
public:
    string removeKdigits(string nums, int k) {
        stack<char> st;
        if(k >= nums.size())
            return "0";        
        for(int i=0;i<=nums.size()-1;i++)
        {
        while(k>0 && !st.empty() && (st.top()>nums[i]))
        {
            st.pop();
            k--;
        }
        st.push(nums[i]);
        }
        while(k>0 && !st.empty())
        {
            st.pop();
            k--;
        }
        if(st.empty())
        {
            return "0";
        }
        string temp="";
        while(!st.empty())
        {
           temp+=st.top();
           st.pop();
        }
        reverse(temp.begin(),temp.end());
        int i = 0;
        while(temp.size()>i && temp[i]=='0')
        {
            i++;
        }
        temp=temp.substr(i);
        if(temp.empty())
        {
            return "0";
        }
        return temp;
    }
};
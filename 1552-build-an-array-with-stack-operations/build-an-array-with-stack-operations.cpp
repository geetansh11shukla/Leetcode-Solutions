class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int count=1;
        vector<string> ans;
        for(int i=0;i<=target.size()-1;i++)
        {
            while(count<target[i])
            {
                ans.push_back("Push");
                ans.push_back("Pop");
                count++;
            }
            ans.push_back("Push");
            count++;
        }
        return ans;
    }
};
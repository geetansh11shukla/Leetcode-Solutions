class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> ans;
        for(int i=0;i<=arr.size()-1;i++)
        {
            bool temp=false;
            for(int j=0;j<=arr.size()-1;j++)
        {
            if(i!=j && arr[i]==arr[j])
            {
                temp=true;
                break;
            }
        }
        if(temp==false)
        {
            ans.push_back(arr[i]);
        }
        }
        if(ans.size() < k)
        {
            return "";
        }
        return ans[k-1];
    }
};
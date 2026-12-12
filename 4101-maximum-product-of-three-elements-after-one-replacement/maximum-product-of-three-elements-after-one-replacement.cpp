class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        for(int i:nums)
        {
            if(i<0)
            {
                ans.push_back(abs(i));
            }
            else
            {
                ans.push_back(i);
            }
        }
        sort(ans.begin(),ans.end());
        long long temp=1LL*100000*ans[n-1]*ans[n-2];
        return temp;
    }
};
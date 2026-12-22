class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        // set <int> st;
        vector<vector<int>> v;
        v.push_back({});
        for(int i=0;i<=n-1;i++)
        {
            int size=v.size();
            for(int j=0;j<=size-1;j++)
            {
                vector<int> temp=v[j];
               temp.push_back(nums[i]);
               v.push_back(temp);
            }
        }
    //    for(int x :st)
    //    {
    //       v.push_back(x);
    //    }
       return v;
    // sort(nums.begin(),nums.end());
    // vector<vector<int>> ans;
    // do{
    //     ans.push_back(nums);
    // }while(next_permutation(nums.begin(),nums.end()));
    // return ans;
    }
};